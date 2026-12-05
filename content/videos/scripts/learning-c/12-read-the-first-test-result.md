<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/12-read-the-first-test-result.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What did the first release-check test actually check?

**Clip 47** · About 2:55 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Build, run and test your first C check](../../../lessons/learning-c/build-run-and-test-your-first-check.md)

## 0:00–0:35

*On screen.* In the Umicom office, show first_check.c with the two counts equal to 4, the CMake project file and the terminal at the practice folder.

**Islam:** The source says four and four. What does the test tell us that the build can't?

**Sammy:** A build tells us the tools could make the executable. The test starts that program and checks what it does. Write our prediction first. When the two counts match, the release check reports success.

## 0:35–1:19

*On screen.* Follow the written lesson's configure, build, and CTest commands. Label example output “expected” unless captured. Point to release-check.

**Windows PowerShell:**

~~~powershell
cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=gcc
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
.\build\first-check.exe
~~~

**Ubuntu Bash:**

~~~bash
cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=gcc-14
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
./build/first-check
~~~

**Sammy:** Use the PowerShell or Bash commands for your setup. Configure the build folder, then build, then run CTest. In this exercise look for one test called release check. Once it runs, look at the result. We've set both counts to four, so we expect a pass.

**Islam:** Now let's try a mismatch without changing the rule.

## 1:19–2:13

*On screen.* In the practice copy, change recorded from 4 to 3. Save, rebuild, and rerun CTest. Show the intended FAIL line and the test result separately.

![Release-check terminal mock-up comparing a pass with the expected failure after changing recorded to 3](../../../assets/illustrations/learning-c/first-check-terminal-mockup.png)

**Screen shot · Full screen:**

Load [first-check-terminal-mockup.png](../../../assets/illustrations/learning-c/first-check-terminal-mockup.png) as `@image1`. For Sammy on camera, load your saved reference as `@image2`.

*Cut to `@image1` while `@image2` explains why changing recorded to three can build and still fail the check. Move from the expected pass to the failure line. Hold on the result, then go back to Sammy.*

**Sammy:** Change only the recorded count to three. Save, rebuild and test again. Three is valid C, so it should still build. Now the counts disagree and the program reports that the release check count differs.

**Islam:** This time the build succeeded and the test failed.

## 2:13–2:55

*On screen.* Put the two build and test observations next to each other. Show recorded restored to 4 at the end.

**Sammy:** Restore four, save, rebuild and rerun the test. It should pass again. If it still fails, check that you saved the file you edited and rebuilt the same folder CTest is using. Keep each result beside its own command.

[Previous script](11-save-a-source-file.md) · [Series contents](index.md) · [Next script](13-read-three-response-times.md)
