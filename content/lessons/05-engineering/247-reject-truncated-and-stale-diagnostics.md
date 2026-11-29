![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Chapter 247 — Reject truncated, stale and incomplete build evidence

**Bits to Banking · Engineering track · Umicom Foundation**  
**Primary language:** C23 · **Source:** `BtbEvidenceAssess`  
**Prerequisites:** Chapters 242, 244–246.

## Why this matters

A build log can be incomplete for perfectly ordinary reasons: output capture reached its limit, a parser rejected an oversized path, a process was killed, CTest skipped an executable that was not built, or a contributor tested an earlier commit. Counting zero errors in a partial transcript is not proof of success. A professional engineering system must distinguish **no error observed** from **sufficient evidence to conclude no error occurred**.

The Umicom Framework compiler/build parser already maintains a `dropped` count. Our teaching model carries that count into the finished snapshot, rather than hiding it. It also records the build-process exit code and independent test counts.

## Review flags, not a magic green light

`BtbEvidenceAssess` returns a `BtbEvidenceAssessment` with a bitmask of review flags. The flags include stale revision, wrong profile, nonzero build exit, observed errors, dropped diagnostics, missing test evidence, failed tests, not-run tests and warnings above the selected teaching budget.

The function returns `BTB_EVIDENCE_OK` when it has **successfully evaluated** structurally valid evidence. A nonzero `reviewFlags` then means the evidence is **blocked for manual review**. The return code is not a success claim about the build itself.

```c
BtbEvidenceAssessment assessment = {0};
BtbEvidenceResult status = BtbEvidenceAssess(
    &run, expectedCommit, expectedProfile, 0U, &assessment);
if (status == BTB_EVIDENCE_OK && assessment.reviewFlags != 0U) {
    /* Explain each condition; do not publish a green status. */
}
```

`run`, `expectedCommit` and `expectedProfile` must be supplied by the caller. The warning budget of zero is deliberately conservative for the exercise. Real products can have carefully justified warning policies, documented exceptions and independent release controls.

## The false-negative case

Imagine Ninja exits with code 1 because a linker process crashes before printing a recognised compiler diagnostic. The snapshot may contain zero `ERROR` records. `BtbEvidenceAssess` still sets `BTB_REVIEW_BUILD_FAILURE`. The failure cannot disappear merely because the parser had nothing to classify.

Now imagine Ninja exits zero but a bounded Framework diagnostics list drops two oversized messages. The review reports `BTB_REVIEW_DROPPED_DIAGNOSTICS`. The caller should preserve the raw transcript and diagnose the capture limit, not reduce the dropped count to zero in order to proceed.

Finally, imagine all 20 tests were registered but three are `Not Run`. The review distinguishes these from three tests that ran and returned a failure. Both conditions block a completeness claim; they require different fixes.

## When a planned test driver disappears

A test driver is a script that coordinates several steps. In a configured Umicom build, the generated driver can refresh configuration, build changed files and run tests. Studio and the `umicom verify` command use the same Framework service to choose the route before starting work.

```text
Driver selected and available   → driver handles configuration, build and tests
Driver selected and unavailable → record a failed Test attempt before starting a tool
New request with no driver     → run the ordinary build steps before CTest
```

1. If Studio stops, open **Output**. For `umicom verify`, open the verification log printed by the command.
2. If it says `The selected automatic test driver is unavailable.`, record the failed attempt. There is no CTest invocation for that attempt. Plain CTest could otherwise find an executable left by an earlier build.
3. Check which operation is changing the build directory. After it finishes, start a fresh verification request. If the driver is still absent, Studio schedules Configure and Build before Test. The CLI expects an already configured folder and schedules Build before Test.
4. Look for the result of each scheduled stage. If Build stops with an error, the earlier executable can still be present. Keep that failure with the record for the source you tried to build. [CTest command reference](https://cmake.org/cmake/help/latest/manual/ctest.1.html)

## When another workflow is using the build folder

The build folder holds files Configure, Build and Test share. Imagine one request is replacing a program in that folder while another begins to test it. The test can start with files from different build attempts. Framework uses a lease, an exclusive open file handle, to let Studio and `umicom verify` take turns when they use the same explicit build folder.

```text
Studio holds the lease    → Configure → Build → Test → release
CLI requests the folder   → busy → wait for Studio → start a fresh request
```

1. Read the Studio profile's build directory. Compare it with the CLI's `--build` path.
2. If a request reports that the build directory is busy, keep that result with your logs. Record that the request stopped before running any build or test stage.
3. Wait for the other workflow to finish. Keep `.umicom-build.lock` in place. The file can be present while the folder is available because the open handle is what holds the lease.
4. Start a fresh request, then check the build and test outcomes for that request. If you run Ninja or CTest directly, use a separate build folder or wait for the active workflow to finish.

Use an explicit build directory for this exercise. A CMake preset can choose its own directory, so Studio continues to use the preset's ordinary workflow for those profiles.

## Compare the planned steps before running tools

Use the Umicom command from a terminal where it is already available. From your project folder, replace `reader` with one target you build and a prefix of its registered CTest names.

```powershell
umicom build-test --build .\build\debug --target reader --tests '^reader' --dry-run
umicom make --build .\build\debug --dry-run
umicom deliver --build .\build\debug --prefix .\installed --dry-run
```

1. Read the first preview. Expect a build command and then a CTest command for the selected names. Choose this route when you already have the configuration you want.
2. Read the second preview. Configure comes before Build and CTest. This route refreshes the project setup first.
3. Read the third preview. Install and Package come after CTest. During actual execution, an earlier failure stops later stages.
4. Compare those stage lists with Studio. With testing enabled and a generated driver available, Studio lets that driver handle the automatic workflow. Without a driver, Studio plans Configure, Build and ordinary CTest.

Record the preview as a plan. Look for separate build and test outcomes when you execute it.

## Formal invariants

A structurally valid snapshot cannot be sealed before a build result has been recorded. Test counts may be recorded only after the build result, and their sum must not overflow `size_t`. A record cannot be added after the build process outcome is fixed. Invalid inputs must not mutate the source snapshot or the caller's previous assessment.

The lab tests these invariants with `assessment_missing_tests`, `assessment_zero_tests`, `assessment_dropped`, `assessment_build_failed`, `assessment_not_run_tests`, `tests_sum_overflow` and `assessment_invalid_output_atomic`. Each represents a failure seen in real build/release work, not a contrived “hello world” example.

## Guided operational runbook

In PowerShell, record the current revision before you build:

```powershell
git status
git rev-parse HEAD
cmake --build --preset windows-ucrt64-all-debug --parallel 2
ctest --preset windows-ucrt64-all-debug --output-on-failure
```

Do not run the last command if configuration or compilation did not produce the required test executables; otherwise mark the test gate as not executed. If you rebuild, record which source revision and configuration were used **after** the change. A fresh build cannot retroactively certify a different revision.

## Review questions

**Can a run with zero parsed errors and nonzero exit code pass?** No. **Can a skipped test count as a verified pass?** No. **Should a stale revision be classified as malformed evidence?** No: the evidence is valid but applies to a different revision. **Does a zero review flag authorise a Git push?** Absolutely not; the result is a teaching pre-review signal, not production release authorisation.

**Next:** Chapter 248 applies these boundaries to a real Umicom build investigation.
