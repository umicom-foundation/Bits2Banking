<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/22-follow-a-test-through-ci.md

PURPOSE:
Connect the local CTest exercise to a small continuous integration workflow.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a test through CI

**Continuous integration**, or CI, runs a project's checks when a change is proposed or added. One purpose is to catch a broken change before other people build on it. A **workflow** says when to run and which commands to use. The machine that runs those commands is called a **runner**.

## Follow the same three commands

The [previous lesson](21-run-a-unit-test-on-your-computer.md) built and tested the receipt exercise locally. Read this example beside those commands. Everything you need to follow it is on this page.

~~~text
Propose a change → Prepare a runner → Configure → Build → Run CTest → Read the result
~~~

The example is for a GitHub practice repository with the four lab files at its root. If you already have such a repository and want to try the hosted check, save the example as `.github/workflows/receipt-check.yml` there. The workflow reads the source and runs the practice tests on a Linux runner. It uses no credentials you need to enter.

~~~yaml
name: Receipt format checks
on: [pull_request]
permissions:
  contents: read
jobs:
  receipt:
    runs-on: ubuntu-24.04
    steps:
      - uses: actions/checkout@08c6903cd8c0fde910a37f88322edcfb5dd907a8 # v5.0.0
        with:
          persist-credentials: false
      - name: Configure
        run: cmake -S . -B build -G Ninja
      - name: Build
        run: cmake --build build
      - name: Check receipts
        run: ctest --test-dir build --output-on-failure --no-tests=error
~~~

1. `pull_request` tells GitHub when to start the workflow.
2. The checkout step puts a preview of the proposed change merged into the target branch in the runner's working folder. The long value after `@` identifies a specific revision of that action.
3. Configure prepares the build folder. Build compiles the test program. Check receipts runs the same seven cases as your local command.

## Read a report

This is a mock report for the deliberate failure from the previous lesson.

~~~text
Configure       Passed
Build           Passed
Check receipts  Failed
  receipt_id.valid
  valid: expected accept, got refuse
~~~

| What you see | What to check first |
| --- | --- |
| Configure failed | Look for the first CMake error, such as a missing compiler or source file. |
| Build failed | Read the compiler message and check whether it names a file and line. |
| One test failed | Read its expectation and reproduce that case locally. |
| No tests were found | Check the CTest build folder and the registered test names. This workflow treats that outcome as an error. |

**Check your understanding.** If the build failed before CTest ran, what do you know about the receipt rule? The run gives you no result for that rule. Fix the build, then run the check and read the new report.

[Previous lesson · Run a unit test on your computer](21-run-a-unit-test-on-your-computer.md) · [Course contents](index.md) · [Continue · Write the expected result](01-write-the-expected-result.md) · [HTML edition](../../../courses/automated-testing-with-umicom/lessons/22-follow-a-test-through-ci.html)

[Try the next practice · Decide when to reuse a build output](23-decide-when-to-reuse-a-build-output.md)
