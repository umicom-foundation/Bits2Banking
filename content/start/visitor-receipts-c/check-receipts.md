<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/check-receipts.md

PURPOSE:
Compare the boundary cases in stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the stopping position

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

Use the same three scores in the same order. Change just the key or the predicate in the first call. Compare the returned position with the length before interpreting it.

| Key | Predicate | Return | Elements inspected |
| --- | --- | --- | --- |
| 72 | equal | 0 | 1 |
| 73 | equal | 1 | 2 |
| 72 | below | 2 | 3 |
| 33 | below | 3 | 3 |

The last two searches do the same amount of work. Only the last returns the length. Adjust the printed description when using below in place of equal.

[Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Check that a full book keeps its original entries after a repeat, a conflict or a refusal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Repeat the receipt checks

The desk has accepted two orders for Dana. Both ask for two badges. One has number 41 and the other has number 42. A third order for Sam Lee takes the last space. Someone rings to ask for just **one** badge on order 42. What should the desk say?

## 1. Find the checks

Open the Bits2Banking project folder in PowerShell or Bash. Look for `mkdocs.yml` alongside the folders `content` and `labs`. If you need the tools, start with the [compiler and CTest setup](../visitor-verify-c/repeat-checks.md). With just the reading pack, you can follow the diagram in step 2.

1. Choose an unused build folder. These commands use `build/slips`.
2. Run the first line below. Wait for CMake to finish preparing the build files.
3. Run the second line to compile the programs. If the compiler reports an error, start with its first message.
4. Use the third line to list the checks. The capital `-N` asks for the list without running them.

```text
cmake -S labs/native/visitor-checks -B build/slips -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=ON -DBTB_VISITOR_RECEIPTS=ON
cmake --build build/slips --parallel 2
ctest --test-dir build/slips -N -L job-receipt
```

![The job-receipt label selects nine tests. The last name ends in invariants.](../../assets/illustrations/visitor-receipts/receipt-select.png)

Eight checks compare the lesson programs with their expected reports. The ninth inspects the rows themselves. If the list is empty, check the last option on the first line. Make sure all three lines use the same build folder.

## 2. Compare the entries on paper

Open `labs/native/visitor-checks/test_job_receipt.c`. Find the function named `intact`. Copy the three entries onto paper. The third uses `UINT_MAX`, the largest number an `unsigned int` can hold on your computer. That leaves number 43 unused.

Put your finger on entry 42. Compare its name and quantity with the caller’s request. The name agrees. The quantity has changed. Taking a fresh order and correcting an existing one are separate tasks. This desk can report the disagreement. It must leave the original two badges on the slip.

![The full book recognises a repeat of order 41, detects a change to 42 and refuses a new order 43.](../../assets/illustrations/visitor-receipts/receipt-edges.png)

Find `cases` in the same file. Read the first, second and fifth rows. They give the three requests in the picture. Cover the last word on each line and predict the result. How many entries should the book hold afterwards? All three are still there.

## 3. Check what stayed the same

An *invariant* is a condition that must stay true. Here the names, quantities and order numbers in all three positions must survive each attempt. A program that accidentally overwrote Dana’s quantity could still report three rows.

```text
ctest --test-dir build/slips -R "receipt[.]invariants$" -V --no-tests=error
```

Look for `Receipts preserved across nine attempts`. Those nine attempts are rows in **one** test. If the output mentions step 2, read the second row in `cases`. Compare the expected decision with the one returned. If they agree, check the stored entries next. A correct reply can still accompany an unwanted change.

## 4. Repeat the whole group

```text
ctest --test-dir build/slips -L job-receipt --output-on-failure --no-tests=error
```

This time you should see nine separate tests. If an old order gets a “no room” reply, open `content/labs/native/reading-input-c/job_receipt.c`. Find the call to `lookup_ticket`. Does the desk check for a previous order before deciding it needs space? Rebuild after a correction, repeat the failing check and then run the group again.

[Return to the restart](08-reply-restart.md) · [Chapter contents](index.md)

-->
