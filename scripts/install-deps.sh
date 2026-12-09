#!/usr/bin/env bash

set -euo pipefail

DEVKITPRO="${DEVKITPRO:-/opt/devkitpro}"
DEVKITARM="${DEVKITARM:-$DEVKITPRO/devkitARM}"

as_root() {
    if [ "$(id -u)" -eq 0 ]; then
        "$@"
    elif command -v sudo >/dev/null 2>&1; then
        sudo "$@"
    else
        echo "This installer needs root privileges, but sudo is not available." >&2
        exit 1
    fi
}

install_host_tools() {
    case "$(uname -s)" in
        Darwin)
            if ! command -v brew >/dev/null 2>&1; then
                echo "Homebrew is required on macOS: https://brew.sh/" >&2
                exit 1
            fi
            if ! xcode-select -p >/dev/null 2>&1; then
                echo "Install the Xcode Command Line Tools first: xcode-select --install" >&2
                exit 1
            fi
            brew install wget
            ;;
        Linux)
            if command -v apt-get >/dev/null 2>&1; then
                as_root apt-get update
                as_root apt-get install -y build-essential ca-certificates curl wget
            elif command -v dnf >/dev/null 2>&1; then
                as_root dnf install -y make gcc gcc-c++ ca-certificates curl wget
            elif command -v pacman >/dev/null 2>&1; then
                as_root pacman -S --needed --noconfirm base-devel ca-certificates curl wget
            elif command -v zypper >/dev/null 2>&1; then
                as_root zypper --non-interactive refresh
                as_root zypper --non-interactive install make gcc gcc-c++ ca-certificates curl wget
            elif command -v apk >/dev/null 2>&1; then
                as_root apk add build-base ca-certificates curl wget
            else
                echo "Unsupported Linux package manager. Install make, a C compiler, curl, wget, and CA certificates manually." >&2
                exit 1
            fi
            ;;
        *)
            echo "Unsupported operating system: this installer supports Linux and macOS only." >&2
            exit 1
            ;;
    esac
}

install_host_tools

if command -v dkp-pacman >/dev/null 2>&1; then
    as_root dkp-pacman -S --needed 3ds-dev
elif [ -x "$DEVKITPRO/pacman/bin/pacman" ]; then
    as_root "$DEVKITPRO/pacman/bin/pacman" -S --needed 3ds-dev
elif [ "$(uname -s)" = Linux ] && command -v pacman >/dev/null 2>&1; then
    as_root pacman -S --needed 3ds-dev
else
    echo "Host tools are installed, but devkitPro pacman is missing." >&2
    echo "Install it using the official instructions, then rerun 'make install':" >&2
    echo "https://devkitpro.org/wiki/devkitPro_pacman" >&2
    exit 1
fi

if [ ! -f "$DEVKITARM/3ds_rules" ] || [ ! -d "$DEVKITPRO/libctru" ]; then
    echo "The 3DS toolchain or libctru is missing under $DEVKITPRO." >&2
    echo "Check your devkitPro installation and DEVKITPRO/DEVKITARM settings." >&2
    exit 1
fi

echo "Dependencies installed. Build the project with 'make'."
