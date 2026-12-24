<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/07-link-a-windows-starter-object.md

PURPOSE:
Link and inspect a native Windows object from an Umicom C starter message.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link a Windows starter object

Use the Windows x64 tools from [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md) and the program from [Print your first line](03-print-your-first-line.md). This exercise makes a small Windows program that writes a Studio build review message.

## See where the code goes

An object file contains machine code and information for a linker. Here the Umicom C object supplies a function called `umc_starter_write`. The C host supplies Windows startup and decides where to send the text. The linker joins them in one executable.

~~~text
studio_build_review.uc
    │  Umicom C compiles the print calls
    ▼
studio-review.obj ─────────┐
                           ├─ GCC links both parts ──► studio-review.exe
starter_native_caller.c ───┘
~~~

## Build and run the program

1. Open PowerShell in the Umicom C checkout. Add the UCRT64 tools to this window's path and confirm that PowerShell can find them.

   ~~~powershell
   $env:Path = "C:\msys64\ucrt64\bin;$env:Path"
   Get-Command gcc, cmake, objdump
   ~~~

   If PowerShell cannot find one of these commands, return to the Windows setup before continuing.

2. Build the compiler with the Windows preset. Skip this step if you have already built a version that lists `emit-starter-x64-coff` in its help.

   ~~~powershell
   cmake --preset windows-ucrt64-debug
   cmake --build --preset windows-ucrt64-debug --target umicom-c
   ~~~

3. Run the example through the interpreter, then ask the compiler to write a Windows object. Use filenames you have not already used.

   ~~~powershell
   $uc = '.\build\windows-ucrt64-debug\bin\umicom-c.exe'
   & $uc run-starter .\examples\studio_build_review.uc
   & $uc emit-starter-x64-coff .\examples\studio_build_review.uc studio-review.obj
   ~~~

4. Link the object with the supplied C host and start the executable.

   ~~~powershell
   gcc -std=c23 -I include .\examples\starter_native_caller.c studio-review.obj -o studio-review.exe
   .\studio-review.exe
   ~~~

   Both programs should display `Studio build review`. If Umicom C says the object file already exists, pick a fresh `.obj` name. Use that same name in the GCC command.

## Look inside the object

Enter `objdump -f -h -t studio-review.obj`. Find `.text` in the section list and `umc_starter_write` in the symbol list. The section contains the small function and the text it passes to the host. The symbol gives the linker the function name.

**Quick check.** If you want the same text to go into a build report instead of the terminal, which part changes? The C host supplies the writer, so that is where you select the destination. The starter file still supplies the text.

## Count file names without rebuilding

A report tool can take several file names on its command line. First make a
small version that counts the names. It does not open any files.

1. Stay in the Umicom C folder. In your editor, save the following as
   `count.c`. Use a Windows x64 build of Umicom C with support for
   `main` and its argument count.

   ~~~c
   int main(int argc, char **argv)
   {
       int files = argc - 1;
       return files;
   }
   ~~~

   Windows starts the program through a small piece of runtime code. It calls
   `main` with a count (`argc`) and a list of names (`argv`). The first name
   belongs to the program, so we subtract one. This example uses the count
   only. Reading the strings in `argv` is outside this compiler profile.

2. Compile the file with the same Umicom C tool as above. Link the object
   with GCC. This time the object already contains `main`, so leave the
   earlier C host out of the link.

   ~~~powershell
   & $uc -c count.c -o count.obj
   gcc count.obj -o count.exe
   ~~~

3. Run the same executable twice. Read its exit code immediately after each run.

   ~~~powershell
   .\count.exe
   $LASTEXITCODE
   .\count.exe "north desk.csv" south.csv
   $LASTEXITCODE
   ~~~

   The first run returns **0**. On the second run the program name and the
   two file names give a count of three. Subtracting one gives **2**. The
   quotation marks keep the space in `north desk.csv` inside one argument.

4. Leave out the quotation marks. Enter the following two lines.

   ~~~powershell
   .\count.exe north desk.csv south.csv
   $LASTEXITCODE
   ~~~

   PowerShell
   now passes `north` and `desk.csv` separately, so the result is **3**.
   Only the input changed. The object file and executable stayed the same.

If the compiler rejects `main`, check the version you built and the two
parameter types. If a command reports an error, stop there so you do not
accidentally run an older executable.

## Estimate the time for the same reports

Allow seven minutes to review each file. Keep the file count in one source
file and the estimate in another. This lets you change the estimate later
without compiling the file-counting code again.

1. In the same folder, save the calculation as `minutes.c`.

   ~~~c
   int review_minutes(int files)
   {
       return files * 7;
   }
   ~~~

   The function receives the number of files. For two files, it returns
   two times seven, or 14 minutes.

2. Save the following as `reports.c`. Keep `count.c` for comparison.

   ~~~c
   int review_minutes(int files);

   int main(int argc, char **argv)
   {
       return review_minutes(argc - 1);
   }
   ~~~

   The first line tells the compiler how to call the function. Its body
   stays in `minutes.c`. The subtraction happens before the call, so the
   review time never includes the program name.

3. With a Windows x64 compiler supporting separate C files and calculated
   arguments, compile both files and link the objects. Use new output
   names and stop if a command reports an error.

   ~~~powershell
   & $uc -c reports.c -o reports.obj
   & $uc -c minutes.c -o minutes.obj
   gcc reports.obj minutes.obj -o reports.exe
   .\reports.exe "north desk.csv" south.csv
   $LASTEXITCODE
   ~~~

   Expect **14**. The two names travel through the program like this.

   ~~~text
   3 arguments including reports.exe
                  ↓ subtract 1
   2 file names
                  ↓ multiply by 7
   14 minutes
   ~~~

4. Change `files * 7` to `files * 5` in `minutes.c` and save it. Check
   that the original caller still matches its object. A successful check
   returns 0. If it returns 3, the caller differs. Recompile that file
   into a fresh object before linking.

   ~~~powershell
   & $uc -c reports.c --check-object reports.obj
   $LASTEXITCODE
   ~~~

5. When the check returns 0, reuse `reports.obj`. Compile only the
   calculation and link a second program.

   ~~~powershell
   & $uc -c minutes.c -o five-minutes.obj
   gcc reports.obj five-minutes.obj -o faster.exe
   .\faster.exe "north desk.csv" south.csv
   $LASTEXITCODE
   ~~~

   Expect **10**. The first executable still returns 14 because it contains
   the earlier calculation. If the linker reports two definitions of
   `main`, make sure you left `count.obj` out of the command.

### Check a different spelling without rebuilding

1. Keep `reports.obj` from step 3. Copy the text of `reports.c` to a new file named `same-reports.c`.
2. In the new file only, change the first line to `signed int review_minutes(int);`. The function still takes an integer and returns an integer. The declaration can leave out the name `files` because it has no calculation to perform.
3. Check the new source against the existing caller.

   ~~~powershell
   & $uc -c same-reports.c --check-object reports.obj
   $LASTEXITCODE
   ~~~

4. Expect 0. The compiler found the same instructions and the same name to link. No new object was written.
5. Change `argc - 1` to `argc` in the copy. Repeat the two commands. Expect 3. The program would now count its own name as a file. Leave the original `reports.c` and `minutes.c` in place for the next section.

### Optional preview in Studio

#### Run the calculation in the editor

1. Open `minutes.c` in Studio. Use the copy with `return files * 5;`.
2. In **Output**, enter `2` in **Integer input** and choose **Run C draft**.
   The result is **10** because two files take five minutes each.
3. Change the multiplier to `6` in the editor. Leave the file unsaved.
   Run the draft again with `2`. This time the answer is **12**.
4. Undo the change. The linked program on disk still uses five minutes per
   file. Running a draft leaves the saved source and the executable alone.

This option requires a Studio build with C draft evaluation. If you only
have the command line tool, the next steps use your saved file.

#### Estimate two batches of reports

Keep `minutes.c` open. The calculation should again read `return files * 5;`. One batch has two files and another has six.

1. In **Output**, replace the single number with `2,6`. The comma separates two calls. Leave out the spaces.
2. Choose **Run C draft**. Read the two results from left to right.

   | Files | Minutes per file | Total |
   | ---: | ---: | ---: |
   | 2 | 5 | 10 minutes |
   | 6 | 5 | 30 minutes |

3. Look for **Change +20**. Studio subtracts 10 from 30. Reverse the inputs to `6,2` and the same calculation gives **Change -20**.
4. Try a fixed review meeting instead. In a new C tab, enter this function.

   ~~~c
   int review_minutes(int)
   {
       return 15;
   }
   ~~~

5. Run `2,6` again. Both calls should return **15**. The meeting takes the same time for either batch. The second `int` still means the caller passes a whole number. C23 lets you leave out its name when the function never uses it.
6. Return to the original `minutes.c` tab for the next step. Keep the fixed meeting example separate so the linker sees only one definition of `review_minutes`.

If the input field only accepts one number, run `2` and then `6` separately with the same calculation. Paired input needs a Studio build with the matching Umicom C development package.

#### Run the saved calculation

1. Return to the PowerShell window where you set `$uc`. Keep the saved `minutes.c` with five minutes per file.
2. Run the first command to calculate the time for two files. Run the second to compare two files with six.

   ~~~powershell
   & $uc interpret minutes.c --c-entry 2
   & $uc interpret minutes.c --c-entry 2 6
   ~~~

3. The first command prints `10`. The second prints `first=10 second=30 change=+20`. The option `--c-entry` tells the compiler to call the function in the file. It can keep its name, `review_minutes`. If the command is unavailable in your version, use the linked program from the earlier step.

#### Compare three inputs in Studio

With the Studio replay command on your path and a matching compiler SDK,
you can try the revised calculation without linking another program.
Run this from the folder containing the edited `minutes.c`.

~~~powershell
umicom-studio-cvm-replay --c-entry (Resolve-Path .\minutes.c).Path 0 2 3
~~~

Expect results of **0**, **10** and **15**. Here the inputs are file
counts. Studio calls the calculation directly, so there is no program
name to subtract. If the command is unavailable, the two linked programs
above give you the same comparison for two files.

### Set a fixed time for the review

The team reserves two hours for the whole review, regardless of the number of files. Keep your earlier files. This time the calculation needs no input.

1. In the same folder, create `meeting.c`. Type these lines and save the file.

   ~~~c
   int meeting_minutes(void)
   {
       int hours = 2;
       return hours * 60;
   }
   ~~~

   `void` between the parentheses means the function takes no arguments. The first `int` says it returns a whole number. Multiplying two hours by 60 gives 120 minutes.

2. Create `agenda.c`. The first line tells the compiler how to call the function in the other file.

   ~~~c
   int meeting_minutes(void);

   int main(void)
   {
       return meeting_minutes();
   }
   ~~~

   The empty parentheses in `meeting_minutes()` make the call. There is no file count to pass. Compare this with `review_minutes(int)` above. That function still takes one number even though it ignores the number.

3. Return to the same PowerShell window. Compile both files. Link the two objects into a new program.

   ~~~powershell
   & $uc -c meeting.c -o meeting.obj
   & $uc -c agenda.c -o agenda.obj
   gcc agenda.obj meeting.obj -o agenda.exe
   .\agenda.exe
   $LASTEXITCODE
   ~~~

   Expect **120**. PowerShell shows the number returned by `main` when you type `$LASTEXITCODE`.

4. Change `hours = 2` to `hours = 1` in `meeting.c` and save it. The call in `agenda.c` stays the same. Reuse `agenda.obj` and give the new calculation its own object name.

   ~~~powershell
   & $uc -c meeting.c -o shorter.obj
   gcc agenda.obj shorter.obj -o shorter.exe
   .\shorter.exe
   $LASTEXITCODE
   ~~~

   Expect **60**. If you still see 120, check that you saved `meeting.c`, linked `shorter.obj` and ran `shorter.exe`. The original `agenda.exe` still contains the two-hour calculation.

5. With the one-hour version still saved, run `& $uc interpret meeting.c --c-entry`. Expect **60**. This runs the function directly. It needs no caller file or link step.
6. In Studio, open `meeting.c`. In **Output**, type `()` in the draft input field and press **Enter**. Expect **Function returned 60**. Change `hours = 1` back to `hours = 2` without saving and run the draft again. Expect **120** in Studio. The saved file still gives **60** in PowerShell. Undo your edit to keep both copies at one hour.

If your version lacks no-argument previews, use steps 1 to 4 with a compiler that supports Windows x64 calls without arguments.

### When an offline lesson differs from the website

An offline course lists the files that belong to one edition. Each file
has a recorded fingerprint called a SHA-256 digest. For example, adding
the editor steps above changes this lesson's digest.

If the course check says **Changed resource**, compare the named page
with its copy from the same edition as the learning pack. For **Missing
resource**, restore the named file from that edition. Keep your own
`minutes.c` in your project folder. A personal practice file does not
belong in the course pack.

[Previous · Compare the native text output bytes](06-compare-native-text-output.md) · [Course contents](../index.md) · [Next · Link a RISC-V starter object](08-link-a-risc-v-starter-object.md)
