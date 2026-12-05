<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/10-write-a-test-expectation.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should you write down before a test runs?

**Clip 45** · About 2:52 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Test what you promised and understand failures](../../../lessons/learning-c/07-check-results-and-errors.md)

## 0:00–0:35

*On screen.* At the office terminal, lay out a blank test card with input, expected and observed columns.

**Islam:** I've run the program. Should I put whatever it printed into the first row as the expected result?

**Sammy:** Write the expectation before you run it. Start from the rule the code is supposed to follow. The rule says five tasks with two done leaves three. Record the input and the expected result on the card.

## 0:35–1:16

*On screen.* Add a second check from the source table, 5, 6, -1. Highlight -1 as the function's rejection result.

**Sammy:** For an impossible count, use total five and completed six. We expect a rejection. This function signals it with minus one. The two rows describe what the program should do in two different cases.

**Islam:** The observed column stays blank until something actually runs.

## 1:16–2:10

*On screen.* Show a mock observed value of 3 in the first row. Leave the second blank, and label it “not run”.

**Sammy:** That's right. Now suppose the first row runs and returns three. Mark it as matching. If the second can't run because the test executable is missing, record that separately. You still need evidence for that second case after the build is ready.

**Islam:** And if a row did run but gave me the wrong value, I'd keep the result to investigate.

## 2:10–2:52

*On screen.* Show the completed first row and the blank second result again. Hold the written test table link on the end card.

**Sammy:** Pick one row from the written lesson. Say the input and expected result out loud. When you have a run, record what happened next to that expectation. Keeping the two columns separate lets you see exactly what the check establishes.

[Previous script](09-follow-a-function-call.md) · [Series contents](index.md) · [Next script](11-save-a-source-file.md)
