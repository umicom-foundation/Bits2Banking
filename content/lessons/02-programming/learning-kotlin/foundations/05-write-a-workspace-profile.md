<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/05-write-a-workspace-profile.md

PURPOSE:
Teach reading and writing a UTF-8 file without overwriting an existing profile.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a workspace profile to a file

The first program shows the profile in the terminal. Extend a practice copy so it saves the same details in a file and reads them back. The program will refuse to replace a file that already exists.

## Make a copy

1. Return to the practice folder. Check whether `ProfileFile.kt` exists with `Get-ChildItem` in PowerShell or `ls` in Bash. Choose an unused filename if needed. In PowerShell, run `Copy-Item Profile.kt ProfileFile.kt`. In Bash, run `cp Profile.kt ProfileFile.kt`. If you chose a different filename, use it in the editor and compiler commands too.
2. Open the copy in your editor. Add these imports above `import kotlin.system.exitProcess`.

    ~~~kotlin
    import java.io.IOException
    import java.nio.file.FileAlreadyExistsException
    import java.nio.file.Files
    import java.nio.file.Path
    import java.nio.file.StandardOpenOption
    ~~~

3. Add the following function between `isValidKey` and `main`.

    ~~~kotlin
    fun saveAndReadProfile(profile: WorkspaceProfile, path: Path): String {
        val text = "Name: ${profile.name}\nKey: ${profile.key}\n"
        Files.writeString(path, text, Charsets.UTF_8, StandardOpenOption.CREATE_NEW, StandardOpenOption.WRITE)
        return Files.readString(path, Charsets.UTF_8)
    }
    ~~~

    `Path` identifies the file. The `\n` characters end the lines. Using UTF-8 for both operations makes sure the program reads characters the same way it wrote them. `CREATE_NEW` requests a new file and fails if that path already exists.

4. Find `val profile = WorkspaceProfile(name, key)` near the end of `main`. Keep it and replace the three lines that print the profile in this practice copy with the block below.

    ~~~kotlin
        val output = Path.of("workspace-profile.txt")
        try {
            val saved = saveAndReadProfile(profile, output)
            println("Saved workspace-profile.txt")
            print(saved)
        } catch (error: FileAlreadyExistsException) {
            System.err.println("workspace-profile.txt already exists.")
            exitProcess(1)
        } catch (error: IOException) {
            System.err.println("Could not finish writing or reading workspace-profile.txt.")
            exitProcess(1)
        }
    ~~~

    `try` runs the file work. The first `catch` handles an existing path. The second handles other input or output errors, such as a folder where you cannot write. An interrupted write can leave a partial file. If the terminal reports an error, check the file before relying on it.

## Build and verify

Compile only the practice copy.

~~~powershell
.\kotlinc\bin\kotlinc.bat ProfileFile.kt -include-runtime -d profile-file.jar
~~~

~~~bash
./kotlinc/bin/kotlinc ProfileFile.kt -include-runtime -d profile-file.jar
~~~

Run `java -jar profile-file.jar`. Enter the sample name `Treasury Review` and the key `treasury-review`. The output should show the saved filename and these two lines.

~~~text
Name: Treasury Review
Key: treasury-review
~~~

Open the file with `Get-Content -Encoding utf8 workspace-profile.txt` in PowerShell or `cat workspace-profile.txt` in Bash. Run the program again with a different fictional name and a valid key. It should report that the file already exists. Open the first file again to confirm that its contents stayed the same.

[Previous · Read and check a workspace profile](04-read-and-check-a-workspace-profile.md) · [Next · Read Kotlin 2.2 reserved tokens](06-kotlin-22-reserved-tokens.md)
