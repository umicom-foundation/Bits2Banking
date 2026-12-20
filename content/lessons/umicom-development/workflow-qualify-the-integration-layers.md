<!--
Umicom Bits2Banking
File: content/lessons/umicom-development/workflow-qualify-the-integration-layers.md

PURPOSE:
Qualify a workflow through distinct layers

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Qualify a workflow through distinct layers

![Umicom](../../assets/branding/umicom-wordmark.svg)

[![Umicom icon](../../assets/branding/umicom-icon.svg)](../../assets/branding/umicom.ico)

## Prepare the exercise

Install a C23 compiler, CMake 3.25 or later, Ninja and a matching Framework SDK with the developer lifecycle service. A terminal runs commands; CMake prepares build instructions and Ninja compiles the program. Use your actual SDK prefix and stop on a configure or build error before running an existing executable.

```powershell
Set-Location "C:\umicom\Umicom-Bits2Banking\labs\native\lifecycle-execution"
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
cmake -S . -B build -G Ninja -DCMAKE_PREFIX_PATH="C:/umicom/installed/framework"
cmake --build build
.\build\lifecycle-execution.exe fail-build
ctest --test-dir build --output-on-failure --no-tests=error
```

For fail-build, expect five attempted callbacks, four completed callbacks and zero external commands. The deliberate backend result is 23. This is an expected observation to verify, not a claimed pass on your machine.

## Name the evidence layers

The lab links an installed Framework SDK and uses controlled callbacks. Framework regression cases exercise admission and ordering. CLI cases include the real parser and assert native argument vectors against controlled backends. Actual compiler execution, repository state changes and GUI responsiveness require further integration evidence.

## Build a useful record

For each layer, record the source revision, installed SDK identity, exact command, environment, observed result and remaining limits. A stale executable can produce a reassuring pass for older source. Build the intended target successfully before relying on its test result, and retain skipped cases separately from passed ones.

## Exercise

Run the five lab scenarios after a successful build. In a separate Framework test tree, run the lifecycle execution and workflow CLI cases. Compare the two reports: the first proves installed-consumer linking; the second covers more boundaries. Neither proves a real push. Leave an unexecuted row for any integration check you have not performed.

## Diagnose by boundary

A missing lifecycle header points to SDK selection. A missing symbol points to library or installation identity. A wrong callback count points to plan/executor behavior. A real backend failure belongs to that backend’s evidence. Start with the earliest demonstrated failure instead of treating every symptom as a build-system defect.

## Keep the result when its output is incomplete

A test has an outcome, such as failed, skipped or timed out. It can also have diagnostic text. The text helps you investigate the outcome, and the result still needs to describe what happened when the text exceeds the capture limit.

The shared Umicom Automated Testing runner keeps a bounded prefix of an overlong diagnostic. An earlier driver timeout, cancellation, reported failure or explicit skip remains visible. If the attempt would otherwise pass, the missing output boundary becomes a capacity failure. The workflow can still report which later step did not run and whether cleanup was reached.

| Test adapter observation | Expected workflow finding |
| --- | --- |
| Driver returns a timeout with overlong text | Timed out, with the bounded prefix |
| Driver returns cancellation with overlong text | Cancelled, with the bounded prefix |
| Driver reports a failed or skipped test with overlong text | The reported state remains visible |
| Driver reports a passing test with overlong text | Capacity failure |

1. Open `tests/uat/test_workflow.c` in the Framework checkout and find the table of overflow cases. Follow how the test adapter fills its text buffer and supplies its result separately.
2. In a configured Framework build with native tests enabled, build `umicom-uat-workflow-tests`. Run `ctest --test-dir <build-directory> --output-on-failure -R "^framework[.]uat[.]workflow[.]overflow-"`.
3. Expect five data-only cases to pass. In each case, the later assertion remains not run and the cleanup fixture still runs. If the filter reports zero tests, check that you configured the same build directory where the workflow target was built.
4. Find `UmiUatReportFinding` and compare the recorded status and output length. The test checks the case result and the captured evidence separately.

Try this on paper. A browser driver times out during a synthetic navigation test. Its diagnostic buffer fills before it can add a terminating zero. Predict the state that should appear in the report and the status a maintainer should read first. Then change the driver outcome to success and compare the table. The difference describes what the runner can verify from the completed result and its evidence.

## Calculate a child deadline and a workflow deadline

A **child deadline** limits one command. The **workflow deadline** limits
the whole sequence, including report collection and cleanup. For example,
a cold build starts without existing object files and can take longer than
a rebuild that can reuse them. Use the same kind of build when comparing
elapsed times.

Try this on paper. One workflow runs these stages in order. The numbers
are fictional seconds. A stage may finish exactly at its limit in this model.

| Stage | Allowed seconds | Seconds needed |
| --- | ---: | ---: |
| Configure | 5 | 4 |
| Build | 13 | 12 |
| Test | 8 | 7 |
| Collect report | 3 | 2 |
| Clean up | 3 | 2 |

1. **A child reaches its limit.** Set the workflow limit to 32 seconds
   and change the build to need 15 seconds. Find when the controller stops
   the build. In this exercise it skips the tests and report collection,
   then cleans up if enough workflow time remains.
2. **The workflow reaches its limit.** Restore the build to 12 seconds
   and set the workflow limit to 22 seconds. Every stage needs less time
   than its own limit. Find the stage interrupted by the combined limit
   and calculate how much time remains for cleanup.
3. **The workflow finishes.** Set the workflow limit back to 32 seconds.
   Add the time used before cleanup and find the remaining time both
   before and after cleanup.

The build in case 1 stops at 17 seconds, because configure used 4 and the
build reached its 13-second cap. Cleanup ends at 19 seconds, leaving
13 seconds of workflow time. In case 2, configure and build use 16 seconds.
Only 6 seconds remain for a 7-second test stage. The workflow ends during
that stage, with zero seconds left for cleanup. In case 3, the stages
before cleanup use 25 seconds. Seven seconds remain when cleanup starts,
the cleanup cap is 3 seconds, and 5 seconds remain after it finishes.

Add the allowed values to check the plan. The 32 seconds include three
for cleanup. If you must guarantee those three seconds with the shorter
22-second workflow limit, stop ordinary work by second 19. Read the stage
outcomes and the remaining workflow time together when deciding what ran.

## Follow a trade from input to acknowledgement

An acknowledgement says that the receiver accepted a message. Reconciliation
checks the values it accepted. In this exercise the receiver is a simulator
in the same program. The input is built in. No account or connection is needed.

1. Open **Umicom Studio IDE** and select **Test Explorer** in the Tests layout.
2. Expand **Synthetic FX trade · Local simulator**. Select **pass** and choose
   **Run case**. The expected result is five steps passed and one delivery.
3. Expand **Report JSON**. The first step loads `FX-0042|eur|usd|125000`.
   The four parts give a reference, two currencies and an amount in euro cents.
   The mapper changes the currency codes to `EUR` and `USD`. It keeps the
   amount as an integer. Here 125000 cents means EUR 1,250.00.
4. Select **mismatch** and choose **Run case**. The simulator now replies
   with 125001 cents. Read the last step. It says
   `amount_minor expected 125000, received 125001`. The receipt still shows
   one delivery and an acknowledgement. The one-cent difference explains
   why the whole exercise failed.
5. Switch back to **pass** to review its earlier result. Each choice keeps its
   latest report until you close the panel. Select the JSON and copy it if
   you need to keep it longer.

### Run the same exercise in a terminal

Open PowerShell in the folder that contains `umicom-studio-console.exe`.
The first command runs the successful case. The second prints a report and
deliberately returns exit code 1.

```powershell
.\umicom-studio-console.exe --fx-journey pass
.\umicom-studio-console.exe --fx-journey mismatch
```

The TMS and Integration Studio consoles accept the same arguments.
Compare `scenario`, `fixture_sha256` and the step names in `report.findings`
before comparing results. The digest identifies the original input bytes.
The case changes what happens to those bytes.

| Select this case | What the report records |
| --- | --- |
| `invalid-mapping` | The mapper requests a field called `missing_units`. It stops before delivery. |
| `cancel` | Cancellation stops the delivery step before it sends anything. |
| `timeout` | The ticket arrived once. The simulated reply took 26 milliseconds and missed the 25 millisecond deadline. |
| `duplicate` | The receiver refuses the repeated sequence number. The delivery count stays at one. |

A step marked `not-run` had a failed prerequisite. Start with the first
attempted step that failed. For a timeout, check the delivery count before
assuming the request was lost. If the option is absent, check that your
application was built with a Framework SDK providing `Umicom::fx_journey`.
This exercise uses a simulated clock and sends no trades to a market.

### Find the input behind a result

In the **pass** report, find `mapping.fields`. Follow `units` to `amount_minor`.
Its value is still `125000`. The `buy` field changes from `eur` to `EUR`
because rule set `fx.map.v1` allows a case change.

Now run **invalid-mapping**. The rule asks for `missing_units`, leaving
`units` unused. The review lists the keys but every output value is `null`.
Publishing just three fields would leave a ticket with no amount. A correct
fix points the rule back to `units` and keeps the amount required.

## Review and recover

A missing header or symbol requires checking the installed SDK identity. Preserve the command and output for a failed lab expectation. Controlled callbacks do not qualify real compilers, repository publication or a native GUI.

[Read the C exercise](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/lifecycle-execution/main.c) · [Shared contract](https://github.com/umicom-foundation/umicom-framework/blob/main/include/umicom/developer/lifecycle_execution.h)

<!-- Earlier reading links retained for review. The adjacent route follows the Framework course sequence after the UAT lessons were added.
[Course contents](index.md) · [Previous lesson](workflow-adapters-and-option-scope.md) · [Next lesson](deployment-models-and-real-providers.md)
-->

[Course contents](index.md) · [Previous lesson](workflow-adapters-and-option-scope.md) · [Next lesson](uat-compare-typed-query-results.md)

For a practical follow-up with disposable fixtures, read [Compare typed database results](uat-compare-typed-query-results.md).
