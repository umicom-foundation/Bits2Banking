<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/04-read-and-check-a-workspace-profile.md

PURPOSE:
Teach terminal input, validation, exit status and output through a local profile example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and check a workspace profile

A workspace profile gives a team a label and a short key for a set of reports. This training program uses fictional information. It shows the accepted details on the screen for review. Keep passwords and private project data out of the example.

## Create the source file

1. Return to the practice folder from [setup](01-set-up-kotlin.md). In PowerShell, run `notepad Profile.kt`. In Bash, run `nano Profile.kt`.
2. Enter the code below. Save the file as `Profile.kt`. In Notepad, check that Windows has not added a `.txt` extension. In Nano, press **Ctrl+O**, **Enter**, then **Ctrl+X**.

    ~~~kotlin
    import kotlin.system.exitProcess

    data class WorkspaceProfile(val name: String, val key: String)

    fun isValidKey(key: String): Boolean {
        if (key.length !in 3..24) return false
        if (key.startsWith('-') || key.endsWith('-') || "--" in key) return false
        return key.all { character ->
            character in 'a'..'z' || character in '0'..'9' || character == '-'
        }
    }

    fun main() {
        println("Workspace name")
        val enteredName = readlnOrNull()
        if (enteredName == null) {
            System.err.println("Input ended before the workspace name.")
            exitProcess(1)
        }
        val name = enteredName.trim()
        if (name.isEmpty()) {
            System.err.println("Enter a workspace name.")
            exitProcess(1)
        }

        println("Workspace key")
        val key = readlnOrNull()
        if (key == null) {
            System.err.println("Input ended before the workspace key.")
            exitProcess(1)
        }
        if (!isValidKey(key)) {
            System.err.println("Use 3 to 24 lowercase letters, digits or single hyphens.")
            exitProcess(1)
        }

        val profile = WorkspaceProfile(name, key)
        println("Workspace ready for review")
        println("Name: ${profile.name}")
        println("Key: ${profile.key}")
    }
    ~~~

    `readlnOrNull` reads a line. It returns `null` if the input has ended. The first check handles missing input. After that check, Kotlin can use `enteredName` as a `String` and trim it. The program uses the untrimmed key so that stray spaces cause a clear error.

    `isValidKey` first checks the length and hyphens, then uses `all` to check each character. The program keeps this rule separate from input and creates a `WorkspaceProfile` only after both fields pass. A `data class` groups the two values.

## Compile and run in the practice folder

In PowerShell, compile with the tool you installed in the current folder.

~~~powershell
.\kotlinc\bin\kotlinc.bat Profile.kt -include-runtime -d profile.jar
~~~

In Bash, use the Bash launcher.

~~~bash
./kotlinc/bin/kotlinc Profile.kt -include-runtime -d profile.jar
~~~

The compiler should finish without errors and produce `profile.jar`. If you see a source error, fix it before running the next command. A JAR from an earlier run may still be in the folder.

Run this command in either shell.

~~~text
java -jar profile.jar
~~~

Enter `Treasury Review` at the first prompt and `treasury-review` at the second. This example shows what the interaction should look like. Your typing appears below each prompt.

~~~text
Workspace name
Treasury Review
Workspace key
treasury-review
Workspace ready for review
Name: Treasury Review
Key: treasury-review
~~~

## Check the other outcomes

| Try this | Expected result |
| --- | --- |
| Enter a blank name | The program asks for a workspace name and stops. |
| Enter the key `Treasury-Review` | The key is rejected. |
| Enter the key `audit--desk` | The key is rejected. |
| Enter the key `desk ` with a trailing space | The key is rejected. |
| Run with an empty input stream | The program reports that input ended before the workspace name. |

To check the last case, save a zero-byte file named `empty-input.txt` in the practice folder. In PowerShell, use the command below to pass that file to Java and check the process exit code. In Bash, use `java -jar profile.jar < empty-input.txt`, then `echo $?`.

~~~powershell
$run = Start-Process java -ArgumentList '-jar','profile.jar' -NoNewWindow -Wait -PassThru -RedirectStandardInput .\empty-input.txt
$run.ExitCode
~~~

For interactive runs, check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after running the program. The successful run returns `0`. The rejected cases return `1`.

[Previous · Review the Kotlin basics](03-review-the-kotlin-basics.md) · [Next · Write a workspace profile to a file](05-write-a-workspace-profile.md)

[Continue with Kotlin command-line input](../03-convert-command-line-text.md) · [See Java and Kotlin call the same native service](../../../09-treasury-tms-calypso/introduction-to-treasury-management-systems/22-use-one-native-service-from-java-and-kotlin.md)
