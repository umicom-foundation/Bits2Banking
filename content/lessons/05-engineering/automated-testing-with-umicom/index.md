<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/index.md

PURPOSE:
Define a passing result, preview a small native test plan and keep evidence for each target.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Automated Testing with Umicom Framework

Define a passing result, preview a small native test plan and keep evidence for each target.

## Start here

1. [Choose a unit test](20-choose-a-unit-test.md). Decide on the expected result before opening a terminal.
2. [Run a unit test on your computer](21-run-a-unit-test-on-your-computer.md). Run seven checks and see how one detects a deliberate mistake.
3. [Follow a test through CI](22-follow-a-test-through-ci.md). Read a workflow that runs those checks when someone proposes a change.

## Lessons

- [Write the expected result](01-write-the-expected-result.md)
- [Choose target operations before dispatch](02-choose-target-operations.md)
- [Check a workflow and its cleanup](03-check-a-workflow-and-cleanup.md)
- [Read one test evidence row](04-read-one-evidence-row.md)
- [Qualify each platform separately](05-qualify-each-platform-separately.md)
- [Keep the fixture permissions small](06-keep-the-fixture-permissions-small.md)
- [Select one saved test result](07-select-one-saved-test-result.md)
- [Read a workflow summary](08-read-a-workflow-summary.md)
- [Read counted results from a running test log](09-read-counted-results-from-a-running-test-log.md)
- [Keep the outer test total](10-keep-the-outer-test-total.md)
- [Keep startup evidence with its test attempt](11-keep-startup-evidence-with-its-test-attempt.md)
- [Check the link inputs of a fixture](12-check-the-link-inputs-of-a-fixture.md)
- [Match the selector to the test executable](13-match-the-selector-to-the-test-executable.md)
- [Check complete rows in a saved prefix](14-check-complete-rows-in-a-saved-prefix.md)
- [Group console checks by what they submit](15-group-console-checks-by-what-they-submit.md)
- [Check a shorter Windows build path](16-check-a-shorter-windows-build-path.md)
- [Check available build and temporary space](17-check-available-build-and-temporary-space.md)
- [Separate a skip from a test that could not start](18-separate-a-skip-from-a-test-that-could-not-start.md)
- [Test the same receipt lookup in five languages](19-test-a-receipt-lookup.md)

## Follow a route through the course

```text
Write an expected result → Test one lookup → Read a CI workflow summary
           │
           └────────────→ Choose target operations → Check cleanup
```

Take the lookup route to practise unit testing. Follow the target operations route when you need to review what a test is allowed to do before it starts.

## Check when a build can reuse its output

- [Decide when to reuse a build output](23-decide-when-to-reuse-a-build-output.md)
- [Test missing and unreadable build outputs](24-test-missing-and-unreadable-build-outputs.md)

## Follow a compiler diagnostic

- [Find the right file in a build log](25-find-the-right-file-in-a-build-log.md)
- [Fix a queue setting from its diagnostic](26-fix-a-queue-setting-from-its-diagnostic.md)

## Try the optional native lab

The readings start with simple examples. For the optional native lab, use a C23 compiler and a Framework SDK with `UmiUatCheckTargetAdmission`.

1. Save main.c and CMakeLists.txt together in a new practice folder.
2. Set UMICOM_SDK_PREFIX to the absolute directory of the installed Framework SDK. Configure a new build directory and build the umicom-testing-preview target.
3. Run the resulting program. Expect Amount rule passed. Preview: ready, unavailable, denied. Adapter calls: 0.
4. If the target header or symbol is missing, check which SDK was configured. Use a new build directory when switching SDKs.

~~~powershell
cmake -S . -B build -G Ninja -DUMICOM_SDK_PREFIX="C:/path/to/installed-sdk"
cmake --build build --target umicom-testing-preview
.\build\umicom-testing-preview.exe
~~~

[C23 lab source](../../../labs/native/automated-testing-preview/main.c) · [SDK build description](../../../labs/native/automated-testing-preview/CMakeLists.txt) · [HTML course](../../../courses/automated-testing-with-umicom/index.html)
