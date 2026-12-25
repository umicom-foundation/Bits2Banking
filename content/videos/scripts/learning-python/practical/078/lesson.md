<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/078/lesson.md

PURPOSE:
  Teach the Python exercise “Distinguish numbers from operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 078 · Distinguish numbers from operators

[Video script](script.md) · [lesson78.py](lesson78.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if a word starts with a digit, can I treat it as a number?
Copy `12 + 2x`. For each item ask whether every character is a digit. If the answer is no, check whether the whole item is one of `+`, `-`, `*` or `/`.
-->

**How can a calculator tell `12` from `2x`?**

A calculator needs to know which tokens supply values and which request an operation. Here a number must contain only the digits `0` through `9`. A single sign can stand for an operator. We’ll check the length of numbers in the next lesson.

## 1. Decide what counts as a number

1. Cover the last character in each item. The visible characters, `1` and `2`, both look like digits.
2. Uncover the last character. The `2` in `12` is a digit. The `x` in `2x` fails the check.
3. Look for a rule that recognises the plus sign separately. It will tell us when to calculate.

![The final x prevents the whole token 2x from representing a number.](trace.svg)

**Couldn’t the x mean multiply?**

It could on paper. Here we use the asterisk for multiplication, and every operator gets a space on either side when it sits between tokens. If we silently took the two, we’d have no way of telling you the input was incomplete.

## 2. Classify each item

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson78.py` in your editor. Type the complete example below or save [lesson78.py](lesson78.py) in your practice folder.

```python
text = "12 + 2x"
for token in text.split():
    digits = all("0" <= ch <= "9" for ch in token)
    if digits:
        kind = "number"
    elif token in ("+", "-", "*", "/"):
        kind = "operator"
    else:
        kind = "invalid"
    print(token, kind)
```

**Read this line again**

```python
digits = all("0" <= ch <= "9" for ch in token)
```

`all` asks whether the digit check succeeds for every character. For `2x`, the first comparison succeeds and the second fails. The `elif` then looks for the entire token among four strings.

**Would `isdigit()` make that line shorter?**

Yes, but it also recognises some digit characters outside the ten we’ve chosen. Our calculator is going to read the same plain text in several languages. Checking each character against zero and nine makes that choice visible.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson78.py
```

**Bash on Ubuntu**

```bash
python3 lesson78.py
```

![Editor and PowerShell mock-up for lesson78.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
12 number
+ operator
2x invalid
```

Twelve passes both digit checks. The plus sign fails the digit check and matches an operator. The last item fails both tests. Calling it invalid keeps us from accidentally calculating with a different expression from the one we typed.

## 5. Try a change

**Would you read a minus sign followed by three as one number?**

1. Replace `12 + 2x` with `007 * -3` inside the quotes.
2. Which token is a number even though it starts with two zeros?
3. Save the change and repeat the run command.

![Only a minus sign on its own represents subtraction here.](practice.svg)

**Expected output after the change**

```plaintext
007 number
* operator
-3 invalid
```

**Check your answer.** Seven written with two leading zeros still consists entirely of digits. The asterisk is an operator. The minus sign and three together fail both tests. We’ll get a negative result later by subtracting three from zero.

**One more check.** Try `0 3 -`. The three lines should say number, number and operator. This program only labels the tokens.

[Previous lesson](../077/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../079/lesson.md)
