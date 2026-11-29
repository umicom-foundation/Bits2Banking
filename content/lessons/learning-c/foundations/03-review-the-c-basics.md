<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/03-review-the-c-basics.md

PURPOSE:
Connect the introductory C concepts to practical tasks and the next source studies.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the C basics

Use this page after the [first programs and lessons on arrays, structures and pointers](../index.md). Try each question before opening its lesson.

| Question | Check your answer |
| --- | --- |
| How does C become a program I can run? | Compile the source, link the parts and launch the executable. [Follow C into machine code](../../../start/computer-to-c/14-c-to-machine-code.md). |
| Where does a program keep one amount and several daily totals? | Use a variable for one value, a structure for related fields and an array for several records of the same type. [Group related values](../12-structures-and-complete-results.md). |
| What should happen before a calculation uses input? | Check whether the read succeeded and whether the value meets the program's rules. [Make decisions with `if`](../04-decisions-and-valid-input.md). |
| What are `for`, `while` and `switch` for? | `for` and `while` repeat work. `switch` selects a branch from a set of cases. [Compare control-flow keywords and examples](../../03-native-code/c23-keyword-reference/02-choose-and-repeat.md). |
| What does a function need to know about a pointer it receives? | It needs a valid object for the duration of its use and permission to read or change that object. [Let a function read memory you still own](../10-pointers-and-borrowing.md). |

## Choose a practical exercise

- [Read and write a forecast note](04-read-and-write-a-forecast-note.md) uses a file and a terminal to record a projected balance.
- [Follow a cash forecast in C](../../../start/computer-to-c/tms-cash-forecast/index.md) builds a daily report with the Framework operations used in Umicom TMS.
- [Plan a registration form and login](../../../courses/learning-cyber-security/lessons/16-design-registration-and-web-login.html) follows the fields through a form, a service and a session. It links to a C lab using the Framework identity interfaces.
- [Separate policy from mechanism](../13-function-pointers-and-test-doubles.md) uses a design pattern to let different callers supply their own behaviour.

Use the [C23 keyword index](../../03-native-code/c23-keyword-reference/index.md#find-a-word) when you see a reserved word you cannot explain yet. Choose one small change in an exercise, predict its effect and compare the result with your prediction.

[Course contents](../index.md) · [Next · Read and write a forecast note](04-read-and-write-a-forecast-note.md)
