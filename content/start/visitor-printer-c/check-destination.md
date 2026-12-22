<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/check-destination.md

PURPOSE:
Compare the boundary cases in visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow the output of each callback

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

Copy the two calls in main onto paper. Expand each call to visit into the three calls it makes. Write a visible mark wherever a newline occurs.

| Index | row writes | field writes |
| --- | --- | --- |
| 0 | `0: 72\n` | `72` |
| 1 | `1: 73\n` | `, 73` |
| 2 | `2: 33\n` | `, 33` |

The final newline after the fields comes from main. To check that responsibility, run with the second length set to zero. A blank line remains.

[Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat the print simulations, inspect a refusal and check the maximum label length.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check what reached the printer

Which mistake would you notice first? A message on screen that says “order refused” or six unwanted badges coming out of the printer? We can check both parts of the decision on a computer that has no printer attached.

## 1. Prepare the practice project

Use the local Bits2Banking repository. If you have only the reading pack, follow the three illustrations and work out your answers on paper.

1. Open a terminal in the folder containing `mkdocs.yml`, `labs` and `content`.
2. Follow the [compiler and CTest setup](../visitor-verify-c/repeat-checks.md) if you have not used CMake, GCC and Ninja together before.
3. Look under `labs/native/visitor-checks` for `callbacks.cmake` and `test_badge_dispatch.c`.
4. Choose an unused build folder. This example uses `build/badges`. Run the first command on a single line in PowerShell or Bash. Run the second when CMake has finished writing the build files.

```text
cmake -S labs/native/visitor-checks -B build/badges -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=ON -DBTB_VISITOR_CALLBACKS=ON
cmake --build build/badges --parallel 2
```

If the build fails, fix the first error before continuing. On success, ask CTest for the names first.

```text
ctest --test-dir build/badges -N -L badge-callback
```

![The list includes the printer exercises and an extra check of the destination boundary. Nine tests are selected.](../../assets/illustrations/visitor-printer/callback-run.png)

The eight lesson programs and one extra C test share this label. If the total is zero, check that the folder name is the same in all three commands. Also look for the final switch `-DBTB_VISITOR_CALLBACKS=ON` in the first command.

## 2. Compare two refusals

Run these commands separately. The quoted expressions pick out the last part of each test name.

```text
ctest --test-dir build/badges -R "callback[.]print-block$" -V --no-tests=error
ctest --test-dir build/badges -R "callback[.]print-decline$" -V --no-tests=error
```

In [the first program](05-print-block.md), an order for six badges is stopped at the desk. Look at attempt three. Does the call counter still say zero? The fourth attempt is valid and should take it to one.

In [the second program](06-print-decline.md), the order asks for two badges for Dana. The details are valid. The destination sees the job and refuses it. Look for `Received: Dana x 2` and one attempt.

![An invalid label stops at the desk. A valid request reaches the destination once and may be declined or accepted.](../../assets/illustrations/visitor-printer/callback-timeline.png)

## 3. Test the last position in the label

A label has room for 32 bytes including its end marker. On paper draw four groups of eight boxes. If you fill all 32 with letters, where would the final zero go?

![A 32-byte destination has room for 31 text bytes and a zero terminator. A longer label must be refused.](../../assets/illustrations/visitor-printer/callback-edge.png)

Open `labs/native/visitor-checks/test_badge_dispatch.c`. Look for the entry named `32 bytes`. Count the digits between the quotes. Then find the initial value of `label` in `main`. It has one fewer digit. One label should reach the destination and the other should stop before a call is made.

```text
ctest --test-dir build/badges -R "callback[.]boundaries$" -V --no-tests=error
```

Look for `Dispatch failures: 0`. That comparison also checks that the original name stays in the receipt when the input changes. It asks a second destination to refuse a job and checks that the sender tried exactly once.

## 4. Repeat all nine checks

```text
ctest --test-dir build/badges -L badge-callback --output-on-failure --no-tests=error
```

If a check fails, keep the first different line and the test name. For a wrong call count, look at the point where the job was sent. For a changed name, check which object owns the text. If you changed the source, rebuild before repeating the check. A missing executable is a build problem. Check that the build finished and that you opened the same folder.

[Compare a retry](08-print-retry.md) · [Chapter contents](index.md)

-->
