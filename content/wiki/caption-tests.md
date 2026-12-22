<!--
Umicom Bits2Banking
File: content/wiki/caption-tests.md

PURPOSE:
Interpret test reports and distinguish a failed prediction from an expected refusal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a caption test result

![An order can be refused while the check passes](../assets/illustrations/office-video/test-a-good-refusal-desk.png)

A **prediction** is what you expect to happen. A **result** is what the function actually returned. A **failure** means they disagree, or the example could not be prepared.

| On screen | First thing to check |
| --- | --- |
| PASS on a reply you would refuse | Read the prediction. The test may expect a refusal. |
| Expected and Received differ | Read the counts from left to right. They mean missing, extra and changed wording. |
| A fourth value appears | It is 1 only if every record and its position agree. |
| Could not prepare pictures | The test could not set up its inputs. The comparison has not run. |
| Check file access | Check the filename and current directory. The file may be missing. |
| Repeated number on line 4 | The sample deliberately uses 44 twice. Count the heading as line 1. |

## Where to look next

- If the counts look right but the decision is wrong, [check the decision](../start/computer-to-c/caption-tests/03-decision-cases.md).
- If only the words differ, [compare two small albums](../start/computer-to-c/caption-tests/04-one-word-change.md).
- If a replacement failed, [check what stayed in memory](../start/computer-to-c/caption-tests/07-refuse-and-keep.md).

[Add a case of your own](../simple-steps/test-the-caption-checker.md)
