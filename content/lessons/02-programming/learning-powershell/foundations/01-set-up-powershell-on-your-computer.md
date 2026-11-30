<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/01-set-up-powershell-on-your-computer.md

PURPOSE:
Install and check PowerShell 7.6 on Windows or Ubuntu 24.04.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up PowerShell on your computer

The lessons use PowerShell 7.6. You can use an existing 7.6 installation. Start with the [introduction to PowerShell](../../../../start/language-introductions/powershell.md), then follow the steps for your operating system.

## Windows

Open Start and search for **PowerShell**. Windows PowerShell 5.1 may still be listed beside PowerShell 7.

![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open the app and check which version you are using.

~~~powershell
$PSVersionTable.PSVersion
~~~

Look for major version 7 and minor version 6. If you only have Windows PowerShell, follow [Install PowerShell 7](../../../../simple-steps/powershell-setup.md). It shows how to use the Windows package manager and open the new app. After installing, open a new PowerShell window and check the version again.

## Ubuntu 24.04

1. Open Bash. If `pwsh --version` shows PowerShell 7.6, continue to [Check the prompt](#check-the-prompt). If it reports an older version, update it using the method you used to install it.

2. If you do not have PowerShell, check which package your computer needs.

    ~~~bash
    dpkg --print-architecture
    ~~~

    For `amd64`, select the first package below. For `arm64`, select the second.

    | Architecture | Package | SHA-256 from the PowerShell release |
    | --- | --- | --- |
    | `amd64` | `powershell_7.6.6-1.deb_amd64.deb` | `9585f38ab5a026c3fc0995486e26e12050777960fef47a22dca98b577c5d27a7` |
    | `arm64` | `powershell_7.6.6-1.deb_arm64.deb` | `56aa313d5474602233e97a57104b661daf4a8c35fc91f1eb664938bcce8e11da` |

3. If `curl --version` fails, install `curl` first.

    ~~~bash
    sudo apt update
    sudo apt install curl ca-certificates
    ~~~

    Make a folder for the download and enter it.

    ~~~bash
    mkdir -p "$HOME/bits2banking-powershell-setup"
    cd "$HOME/bits2banking-powershell-setup"
    ~~~

4. Copy the commands below. Replace the first line with the second filename from the table if your architecture is `arm64`. The download comes directly from Microsoft's PowerShell release.

    ~~~bash
    power_package=powershell_7.6.6-1.deb_amd64.deb
    curl --fail --location --output "$power_package" "https://github.com/PowerShell/PowerShell/releases/download/v7.6.6/$power_package"
    sha256sum "$power_package"
    ~~~

    Compare the printed hash with the one for your package. If the hashes differ, leave the package unopened and download it again. When they match, install the file.

    ~~~bash
    sudo apt install "./$power_package"
    pwsh --version
    pwsh
    ~~~

    The version check should print `PowerShell 7.6.6`. The last command opens PowerShell. If Apt reports that the package architecture is wrong, check the result of `dpkg --print-architecture` again before proceeding.

## Check the prompt

Run these commands in PowerShell. `Get-Location` prints the current folder. Keep this window open for the other lessons.

~~~powershell
$PSVersionTable.PSVersion
Get-Location
~~~

If Bash reports an error when you enter a PowerShell command, start `pwsh` first. On Ubuntu, `exit` leaves PowerShell and returns to Bash.

[Previous · Introduction to PowerShell](../../../../start/language-introductions/powershell.md) · [Next · How PowerShell runs a command](02-how-powershell-runs-a-command.md)
