<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/01-set-up-typescript.md

PURPOSE:
Install Node.js and a local TypeScript compiler, then prepare the practice folder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up TypeScript on your computer

TypeScript checks the source you write. Node.js runs the JavaScript it produces. Set up both tools and make a folder for the course. The first TypeScript file comes later.

## PowerShell on Windows

1. Open Start and search for **PowerShell**. If you only see Windows PowerShell 5.1, follow [Install PowerShell 7](../../../../simple-steps/powershell-setup.md).

    ![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

2. If you already have Node.js 24 or later, check `node --version` and move to the next step. Otherwise, use the Windows package manager.

    ~~~powershell
    winget --version
    winget install --id OpenJS.NodeJS.LTS --exact --source winget
    ~~~

    If WinGet is missing, check that Windows **App Installer** is installed and up to date. After installing Node.js, reopen PowerShell.

3. Check the tools and create the project folder.

    ~~~powershell
    node --version
    npm.cmd --version
    New-Item -ItemType Directory -Force -Path "$env:USERPROFILE\bits2banking\typescript-statement"
    Set-Location "$env:USERPROFILE\bits2banking\typescript-statement"
    ~~~

    Expect a Node.js version of at least 24 and an npm version. The `.cmd` launcher works from PowerShell without changing its script execution policy.

4. Run these commands inside the new folder.

    ~~~powershell
    npm.cmd init -y
    npm.cmd install --save-dev --save-exact typescript@5.9.3 @types/node@24.19.4
    .\node_modules\.bin\tsc.cmd --version
    ~~~

## Bash on Ubuntu

1. If `node --version` reports at least 24 and `npm --version` works, go to step 4. Otherwise, install the tools for the archive and check your architecture.

    ~~~bash
    sudo apt update
    sudo apt install curl ca-certificates xz-utils coreutils nano
    uname -m
    ~~~

    Choose the matching Node.js 24 archive and digest.

    | Architecture | Archive | SHA-256 |
    | --- | --- | --- |
    | x86_64 | `node-v24.21.0-linux-x64.tar.xz` | `fd8e59d5a511510f6a298afb548f18c7d2b1be404d8b4a27d94fbe49f56cb2d6` |
    | aarch64 | `node-v24.21.0-linux-arm64.tar.xz` | `6ad1325edbdb5649c379b75a237147a666c95d4f9ae8d340fef2d1575d289ad2` |

2. Set the two entries below for your architecture. These lines show the x86_64 values. For aarch64, replace both values using the table.

    ~~~bash
    mkdir -p "$HOME/.local/share/btb-node"
    cd "$HOME/.local/share/btb-node"
    archive=node-v24.21.0-linux-x64.tar.xz
    sha=fd8e59d5a511510f6a298afb548f18c7d2b1be404d8b4a27d94fbe49f56cb2d6
    ~~~

3. Download from the publisher’s release, check the digest and unpack the archive.

    ~~~bash
    curl --fail --location --proto '=https' --output "$archive" \
        "https://nodejs.org/download/release/v24.21.0/$archive" &&
    printf '%s  %s\n' "$sha" "$archive" | sha256sum --check &&
    tar -xJf "$archive"
    ~~~

    Continue after the check prints `OK` and extraction finishes. If the check fails, the command stops before extracting anything. Check the architecture, filename and digest.

    ~~~bash
    export PATH="$HOME/.local/share/btb-node/${archive%.tar.xz}/bin:$PATH"
    node --version
    npm --version
    ~~~

    Repeat the export in a fresh Bash window if you installed Node.js this way. Set the same archive name again first.

4. Create the project folder and install TypeScript in it.

    ~~~bash
    mkdir -p ~/bits2banking/typescript-statement
    cd ~/bits2banking/typescript-statement
    npm init -y
    npm install --save-dev --save-exact typescript@5.9.3 @types/node@24.19.4
    ./node_modules/.bin/tsc --version
    ~~~

## Check the compiler

Expect `Version 5.9.3`. The dependency install needs an internet connection. The TypeScript package supplies the checker. The Node declarations describe the built-in Node APIs to that checker. Both are installed in the project folder.

Save the [course compiler settings](../../../../labs/languages/typescript-statement/tsconfig.json) as `tsconfig.json` next to the `package.json` made by npm. If you see that a command or file is missing, check your current folder and the previous command’s result before continuing.

[Course contents](../index.md) · [Next · How TypeScript runs](02-how-typescript-runs.md)
