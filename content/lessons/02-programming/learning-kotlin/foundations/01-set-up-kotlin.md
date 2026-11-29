<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/01-set-up-kotlin.md

PURPOSE:
Install and check the JDK and the pinned Kotlin compiler on Windows or Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Kotlin on your computer

These lessons use Kotlin 2.2.21 and Java 21 on Windows or Ubuntu 24.04. You will use a terminal and a plain-text editor. The Java Development Kit, or JDK, includes the tools and runtime that let you build and run JVM programs.

Read the [introduction to Kotlin](../../../../start/language-introductions/kotlin.md) before choosing your setup. Use [PowerShell on Windows](#powershell-on-windows) or [Bash on Ubuntu](#bash-on-ubuntu).

## PowerShell on Windows

1. Open Start and search for **PowerShell**.

    ![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

    If you only have **Windows PowerShell**, open it and run `winget --version`. If you see a version number, you can install PowerShell 7.

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

    Open the **PowerShell** app from Start. Check that the following command shows `7` under **Major**.

    ~~~powershell
    $PSVersionTable.PSVersion
    ~~~

    If `winget` is unavailable, check for **App Installer** in the Microsoft Store app. On a managed computer, ask the administrator for help installing the tools.

2. Install the Microsoft build of Java 21. If a JDK 21 is already installed and both version checks below show 21, you can use it.

    ~~~powershell
    winget install --id Microsoft.OpenJDK.21 --exact --source winget
    ~~~

    Close the terminal and open PowerShell again. Check that `java` and `javac` both report version 21. `java` runs JVM programs. The `javac` check confirms that the JDK tools are available.

    ~~~powershell
    java -version
    javac -version
    ~~~

    If the commands still show another version, check which installation PowerShell is finding with `Get-Command java, javac`. On a managed machine, ask the administrator to help select the JDK for your session.

3. Create a new practice folder. If the folder already exists and is empty, skip the first command. If it contains files, choose another folder and keep using it in later lessons.

    ~~~powershell
    New-Item -ItemType Directory -Path "$HOME/bits2banking-kotlin"
    Set-Location "$HOME/bits2banking-kotlin"
    ~~~

4. Save the pinned compiler from JetBrains and check the archive before opening it. Copy the entire download command as one line.

    ~~~powershell
    Invoke-WebRequest -Uri 'https://github.com/JetBrains/kotlin/releases/download/v2.2.21/kotlin-compiler-2.2.21.zip' -OutFile 'kotlin-compiler-2.2.21.zip'
    Get-FileHash -Algorithm SHA256 -LiteralPath 'kotlin-compiler-2.2.21.zip'
    ~~~

    Compare the printed hash with the value under [Check the archive](#check-the-archive). When they match, extract the files and check the compiler.

    ~~~powershell
    Expand-Archive -LiteralPath 'kotlin-compiler-2.2.21.zip' -DestinationPath .
    .\kotlinc\bin\kotlinc.bat -version
    ~~~

    The compiler should report `kotlinc-jvm 2.2.21`. This command uses the copy in your working folder, so there is no need to edit your Windows Path. Use Notepad to edit Kotlin source in the later lesson.

## Bash on Ubuntu

1. Open a terminal. Use Ubuntu's package manager to install Java, a download tool, an archive tool and a text editor.

    ~~~bash
    sudo apt update
    sudo apt install openjdk-21-jdk curl unzip nano
    java -version
    javac -version
    ~~~

    Check that `java` and `javac` both report version 21. If they report different versions, run `command -v java javac` and ask the administrator to check which JDK is selected.

2. Make a new practice folder. If the folder already exists and is empty, skip the first command. If it contains files, choose another folder and use it for the rest of the course.

    ~~~bash
    mkdir "$HOME/bits2banking-kotlin"
    cd "$HOME/bits2banking-kotlin"
    ~~~

3. Download the same compiler archive and check its hash. Copy the entire download command as one line.

    ~~~bash
    curl --fail --location --output kotlin-compiler-2.2.21.zip https://github.com/JetBrains/kotlin/releases/download/v2.2.21/kotlin-compiler-2.2.21.zip
    sha256sum kotlin-compiler-2.2.21.zip
    ~~~

    Compare the printed hash with the value below. When they match, extract the archive and check the compiler.

    ~~~bash
    unzip kotlin-compiler-2.2.21.zip
    ./kotlinc/bin/kotlinc -version
    ~~~

    The compiler should report `kotlinc-jvm 2.2.21`. Use Nano for the source files in later lessons.

## Check the archive

Both shells should display this SHA-256 value. PowerShell may display uppercase letters.

~~~text
a623871f1cd9c938946948b70ef9170879f0758043885bbd30c32f024e511714
~~~

If the hash differs, leave the archive unopened and download it again from the address in the command. If the compiler starts with a Java error, check the JDK version and whether `JAVA_HOME` points to an older installation.

## Before you move on

You should have a practice folder, the `kotlinc` directory inside it and working version checks for the compiler and JDK. You will return to the same practice folder when you create a source file.

[Previous · Introduction to Kotlin](../../../../start/language-introductions/kotlin.md) · [Next · How a Kotlin program works](02-how-a-kotlin-program-works.md)
