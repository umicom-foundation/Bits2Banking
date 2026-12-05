<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/framework-studies/studio-workflows/link-studio-patch-to-build-and-test.md

PURPOSE:
Use the Studio build and test commands to collect evidence for an applied patch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link a Studio patch to its build and test jobs

A build or test result applies to a particular job. In Studio, the reviewed patch actions keep that job with the patch you selected and the build profile you used.

## Before you start

Use a trusted, disposable C project with one working test and a Studio build that offers Build Reviewed Patch and Test Reviewed Patch. Review and apply one small patch first. Use the previous lesson if you need a local CMake and CTest exercise.

## Run and read the two jobs

1. Open **AI Patch Review** and choose **Show Action History**. Note the patch ID. Check that the proposal has been applied to the open project.
2. Choose **Build Reviewed Patch**. Wait for completion in **Output**, then read the history again. Note the build job number and result.
3. Choose **Test Reviewed Patch**. Wait for completion and read the history again. If configuration or compilation stopped the job, the requested test phase may have no result.
4. Make a small saved edit to a file in the patch. Read the history again. The earlier result remains available, and the follow-up read should tell you that the current files could not be confirmed.

**Example output from two completed jobs:**

```text
Build job #7: OK.
Requested phase: OK (exit 0).

Test job #8: OK.
Requested phase: OK (exit 0).

Applied files matched at submission and at this follow-up read.
```

## Keep the source evidence

Studio checks the patch files before submission and again when you inspect finished evidence. It does not freeze the entire project or record changes that happened between those reads. If you need to reproduce a result, save the source revision, uncommitted changes, build settings and test logs as shown in the previous lesson.

## Check your understanding

Imagine configuration stops before the requested test phase. Record the failed job and leave the test phase without a result. Compare that with a test that ran and failed, and with a phase that succeeded but could not be written to history.

[Previous lesson](keep-build-and-test-evidence.md) · [HTML edition](../../../../courses/framework-and-finance/studio-workflows/lessons/link-studio-patch-to-build-and-test.html)
