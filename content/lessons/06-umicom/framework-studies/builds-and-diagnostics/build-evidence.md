# Read each stage of a build

[Next lesson](window-lifetime.md)

Distinguish configure, compile, link and runtime evidence, then investigate shared dependency failures.

Lesson 1 of 2. Read [Start here](../../../../courses/framework-and-finance/start.html) first. No banking account or live connection is needed.

A **build** turns source into a program. Configuration discovers dependencies and writes build instructions. Compilation translates individual source files. Linking connects the translated files and libraries into an executable. Testing runs defined checks. Installation copies selected outputs into a chosen location.

```text
source + configuration → build graph → compiled objects → executable
                                                       ↓
                                                 tests and evidence
```

These stages can fail independently. An unknown CMake command is a configuration problem. An undeclared C function is a compilation problem. An undefined reference can be a linking problem. A window that opens but ignores clicks is a runtime workflow problem. A successful earlier stage does not prove later stages succeeded.

## Classify four observations

1. “Unknown CMake command”: inspect the configure log and module inclusion.
2. “Implicit declaration”: inspect the header visible to that source file.
3. “Undefined reference”: inspect the definition and linked target dependencies.
4. “Button does nothing”: inspect event delivery, command dispatch and the resulting UI state.

An **incremental build** reuses outputs whose recorded inputs have not changed. Correct reuse needs a dependency graph. A shared header can affect many sources, while a comment-only edit may still change a file timestamp and trigger a normal compiler invocation. Do not delete dependencies merely to make the build look faster.

Likewise, a previously passed test is reusable only under a valid policy about its source, dependencies, toolchain and environment. Record failures separately from skipped or unbuilt tests. “Not run” is not a pass.

For a real investigation, save the command, source revision, toolchain identity, complete output and process exit status. Use a distinct timestamped log location for each run. If configure or build fails, do not present an older executable's behaviour as validation of the new source.

## Trace a skipped test to the capability it needs

1. Imagine your saved report lists `framework.vm_manager.real_qemu_protocol` and shows a configured skip. The test was selected, but it could not check the real QEMU monitor protocol.
2. In `framework/tests/vm_manager`, open `test_real_qmp.c`. Find the branch that returns `77` when no QEMU executable was selected. Compare it with `SKIP_RETURN_CODE 77` in the adjacent `CMakeLists.txt`.
3. Open `framework/docs/learning/examples/host-capability-coverage.csv`. Find the row for that exact test name. It asks for the `Debug-qemu` profile with an approved executable selected through `UMICOM_VM_TEST_QEMU`.
4. Predict the coverage result before adding a report from that profile. It should be **missing host**. Only a passing result from that profile at the intended source identity can satisfy the row.

For a test whose executable could not be found, go back to the build log. It may need a successful link before it can run. For a capability skip, first check what the target host can provide.

### Find the exact test to run

From the Framework checkout, use the current `umicom` command to read the plan. You can do this before installing or starting QEMU.

```text
umicom test-report --coverage-test-list docs/learning/examples/host-capability-coverage.csv windows Debug-qemu
```

The output should be one line, `framework.vm_manager.real_qemu_protocol`. Try `debug-qemu` in lowercase. The command reports that the host and profile have no requirements because it matches the plan exactly. Once you have a configured and built host, CTest 3.29 or later can take that list with `--tests-from-file`. Compare the discovered names with the list before running. Save the JUnit report and check whether the required test passed, skipped or could not run.

### Check that the test is registered

CTest reads the tests registered in your configured build directory. Save that list before starting the QEMU test. In PowerShell 7.4 or later, run these from the Framework checkout. Use the path to your configured QEMU Debug build in the first command.

```powershell
ctest --test-dir build/your-qemu-debug-tree -C Debug --show-only=json-v1 > qemu-registration.json
umicom test-report --coverage-inventory docs/learning/examples/host-capability-coverage.csv windows Debug-qemu qemu-registration.json
```

Run one command at a time and stop on a nonzero exit code. Expect one required test and one match. If the name is missing, check which build folder and configuration you selected. If it is registered twice, check where each definition was added. After you run the test, read its saved result separately.

### Check whether CTest has a command for it

Use the same saved file to check whether the required test has a command and is enabled.

```powershell
umicom test-report --coverage-readiness docs/learning/examples/host-capability-coverage.csv windows Debug-qemu qemu-registration.json
```

For this plan, look for `Required: 1; ready: 1`. If the test is disabled, check the settings for the QEMU profile. If there is no command, check that you built the test target for Debug. Save a fresh catalogue after either fix. A ready test still needs to run. Read the JUnit report to see whether it passed.

### Record the saved result

1. In your evidence folder, save a copy of the eight-column capability plan as `coverage.csv`. Put the finished JUnit report beside it as `qemu-debug.xml`.
2. In that folder, run the command below. Use the source identity you saved when you built the test in place of `source-from-run`.

   ```text
   umicom test-report --coverage-capture coverage.csv windows Debug-qemu source-from-run qemu-debug.xml
   ```

3. Copy the printed line to the end of `coverage.csv`. The last field is a SHA-256 digest of the XML bytes. Keep this line with the original report. If the pair already has a host row, keep it in the earlier plan and use a new evidence copy for the new run.
4. Run `umicom test-report --coverage source-from-run coverage.csv --outstanding-only` to read the results. A skipped QEMU check stays outstanding even though its report was saved successfully.

### Review one host while the others finish

Run this command from your evidence folder. It works in PowerShell and Bash.

```text
umicom test-report --coverage-host source-from-run coverage.csv windows Debug-qemu
```

Look for `Selected host: windows / Debug-qemu`. If the selected test passed,
the command exits with status 0. A skipped test or a pair with no planned
tests gives status 1. Check the case of the host and configuration names if
the selection is empty. If you see status 2, check the plan and the selected
XML file against the recorded digest. When all reports are ready, run
`umicom test-report --coverage source-from-run coverage.csv` for the full plan.

## Read a real Umicom source contract

In a local checkout, open `C:\umicom\Umicom-Applications\framework\cmake\UmicomAutomaticTestsRun.cmake`. A **contract** states what an operation accepts, returns and promises. Read its comments before its implementation.

The following excerpt comes from that source file. The surrounding declarations and comments are part of the contract too.

```text
function(_fingerprint output discovery)
    execute_process(COMMAND "${_ctest}" --test-dir "${_build}" -C "${_config}" --show-only=json-v1
        OUTPUT_FILE "${discovery}" ERROR_FILE "${discovery}.errors.txt" RESULT_VARIABLE _discovered)
    if(NOT _discovered STREQUAL "0")
        message(FATAL_ERROR "CTest discovery failed; read ${discovery}.errors.txt")
    endif()
    file(READ "${discovery}" _json)
    string(JSON _count ERROR_VARIABLE _error LENGTH "${_json}" tests)
    if(NOT _error STREQUAL "NOTFOUND" OR _count EQUAL 0)
        message(FATAL_ERROR "No complete nonempty CTest catalogue was discovered")
    endif()
    file(READ "${_build}/umicom/closed-tests-${_config}.tsv" _registry)
    set(_owners "")
    string(REPLACE "\n" ";" _rows "${_registry}")
```

1. Locate the file in your editor. You are reading it; do not edit your working product to complete this exercise.
2. Open the automatic-test runner and locate how it selects or reuses work. Compare the decision inputs with the evidence you would need to trust a previously passed result.
3. Write the input, expected result and a possible failure in your own words.

The source reference identifies an existing implementation or contract. It does not establish that an application has wired every operation, or that its build has passed. If your checkout differs, compare the current declarations and record the difference.

## Check your understanding

A test executable is missing after a failed link. Is that evidence that its assertions failed?

### Worked answer

No. It did not run. The link failure blocked qualification. Record the missing executable separately and fix the build before interpreting its test result.

## Keep a learning checkpoint

Write one observation, one unanswered question and the result of the exercise. In Studio you may record a private checkpoint as explained in [Start here](../../../../courses/framework-and-finance/start.html#progress). Opening the page alone is not completion.

---

[Read this lesson in HTML](../../../../courses/framework-and-finance/builds-and-diagnostics/lessons/build-evidence.html) · [Learning sequence](../../../../start/learning-sequence.md)
