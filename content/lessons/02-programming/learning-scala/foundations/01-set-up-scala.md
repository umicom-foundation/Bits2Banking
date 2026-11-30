<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/01-set-up-scala.md

PURPOSE:
Prepare Scala CLI and a local practice folder from PowerShell or Bash.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Scala on your computer

Scala CLI is the tool you will use to compile and run the examples. Install it, check that your terminal can find it and create an empty folder for the course. You will write your first Scala file in a later lesson.

## PowerShell on Windows

1. Open Start and search for **PowerShell**. If you only have Windows PowerShell 5.1, follow [Install PowerShell 7](../../../../simple-steps/powershell-setup.md).

    ![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

2. Open PowerShell and check that Windows Package Manager is available.

    ~~~powershell
    winget --version
    ~~~

    Continue when you see a version number. If the command is missing, check whether **App Installer** is installed and up to date on Windows. Close and reopen PowerShell after installing it.

3. Install Scala CLI from the named package.

    ~~~powershell
    winget install --id VirtusLab.ScalaCLI --exact --source winget
    ~~~

    Read the installer’s messages before continuing. Open a new PowerShell window and run these commands.

    ~~~powershell
    scala-cli version
    New-Item -ItemType Directory -Force -Path "$env:USERPROFILE\bits2banking\scala-import-review"
    Set-Location "$env:USERPROFILE\bits2banking\scala-import-review"
    Get-Location
    ~~~

    Look for a Scala CLI version and a path ending in `scala-import-review`. The version display also lists a default language version. The course commands select Scala 3.9.0 explicitly.

## Bash on Ubuntu

1. Install the download and text editor tools. Identify your processor architecture.

    ~~~bash
    sudo apt update
    sudo apt install curl ca-certificates gzip coreutils nano
    uname -m
    ~~~

    The launchers below cover `x86_64` and `aarch64`. Pick only the pair that matches your result.

    | Architecture | Archive | SHA-256 |
    | --- | --- | --- |
    | x86_64 | `scala-cli-x86_64-pc-linux.gz` | `eb41442f870bcae75aa5d6622ac96a173dae14fed59f71c97125eb21536bb060` |
    | aarch64 | `scala-cli-aarch64-pc-linux.gz` | `a9e5d10b4bb623839d1697518102d5b6a81d8f9ed8031b10b97f87f35a63ae68` |

2. Create a folder for the launcher. Enter the two settings below for your architecture. The lines shown are for `x86_64`. For `aarch64`, replace both values with the entries from its row.

    ~~~bash
    mkdir -p "$HOME/.local/share/btb-scala/launcher-1.18.0"
    cd "$HOME/.local/share/btb-scala/launcher-1.18.0"
    asset=scala-cli-x86_64-pc-linux.gz
    sha=eb41442f870bcae75aa5d6622ac96a173dae14fed59f71c97125eb21536bb060
    ~~~

3. Download Scala CLI 1.18.0 from the publisher’s release and check its archive before unpacking it.

    ~~~bash
    curl --fail --location --proto '=https' --output "$asset" \
        "https://github.com/VirtusLab/scala-cli/releases/download/v1.18.0/$asset" &&
    printf '%s  %s\n' "$sha" "$asset" | sha256sum --check &&
    gzip -dc "$asset" > scala-cli &&
    chmod u+x scala-cli
    ~~~

    Expect the archive name followed by `OK`. If the check fails, the block stops before unpacking. Check the architecture, filename and checksum against the table before trying again.

4. Add the launcher location to this terminal and create your practice folder.

    ~~~bash
    export PATH="$HOME/.local/share/btb-scala/launcher-1.18.0:$PATH"
    scala-cli version
    mkdir -p ~/bits2banking/scala-import-review
    cd ~/bits2banking/scala-import-review
    pwd
    ~~~

    You will need the `export PATH` command again in a new Bash window. The exercise commands select Java 17. Scala CLI may need an internet connection on the first run to fetch Java, the Scala compiler and the standard library. If downloads fail, check your connection and read the first reported address or error before changing the example.

[Course contents](../index.md) · [Next · How Scala runs a program](02-how-scala-runs-a-program.md)
