<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/078/script.md

PURPOSE:
  Demonstrate the Python exercise “Distinguish numbers from operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 078 · Distinguish numbers from operators

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson78.py](lesson78.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson78.py
```

**Bash on Ubuntu**

```bash
python3 lesson78.py
```

## 0:00–0:30 · Decide what counts as a number

*At the Umicom office workstation, Adam points to @image1. Inspect the entire token before choosing a category.*

**Adam.** Sammy, if a word starts with a digit, can I treat it as a number?

**Sammy.** Look at the last item on the screen. Cover the x for a moment. You can read the two perfectly well. Now uncover it. If we used two in a calculation, what would happen to the letter you’ve just uncovered?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `12 + 2x`. For each item ask whether every character is a digit. If the answer is no, check whether the whole item is one of `+`, `-`, `*` or `/`.*

![The final x prevents the whole token 2x from representing a number.](trace.svg)

**Adam.** Couldn’t the x mean multiply?

**Sammy.** It could on paper. Here we use the asterisk for multiplication, and every operator gets a space on either side when it sits between tokens. If we silently took the two, we’d have no way of telling you the input was incomplete.

## 1:19–2:33 · Classify each item

**Adam.** Would `isdigit()` make that line shorter?

**Sammy.** Yes, but it also recognises some digit characters outside the ten we’ve chosen. Our calculator is going to read the same plain text in several languages. Checking each character against zero and nine makes that choice visible.

*Switch @image1 to the editor. Zoom to the line below. `all` asks whether the digit check succeeds for every character. For `2x`, the first comparison succeeds and the second fails. The `elif` then looks for the entire token among four strings. Run the program and pause on the result.*

```python
digits = all("0" <= ch <= "9" for ch in token)
```

![Editor and PowerShell mock-up for lesson78.py showing the initial result.](screen.svg)

```text
12 number
+ operator
2x invalid
```

**Sammy.** Twelve passes both digit checks. The plus sign fails the digit check and matches an operator. The last item fails both tests. Calling it invalid keeps us from accidentally calculating with a different expression from the one we typed.

## 2:33–3:37 · Try the change

**Adam.** Would you read a minus sign followed by three as one number?

**Sammy.** I would in ordinary arithmetic. Here we’ve chosen a smaller set of rules. Type a minus sign and a three with no gap. Now point to the rule you think might accept the pair.

*Pause for a prediction. Replace `12 + 2x` with `007 * -3` inside the quotes. Save the file and run it again.*

![Only a minus sign on its own represents subtraction here.](practice.svg)

**Sammy.** Seven written with two leading zeros still consists entirely of digits. The asterisk is an operator. The minus sign and three together fail both tests. We’ll get a negative result later by subtracting three from zero.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../077/script.md) · [Recording guide](../index.md) · [Next script](../079/script.md)
