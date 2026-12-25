<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/094/lesson.md

PURPOSE:
  Teach the Python exercise “Read a number with several digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 094 · Read a number with several digits

[Video script](script.md) · [lesson94.py](lesson94.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does the program know that the first number is twelve?**

A **token** is one complete item in an expression. It can take several characters to write one number. This scanner recognises runs of decimal digits and treats each other character as one item. Use the compact input shown here.

## 1. Keep consecutive digits together

1. Write `12+3*5`. Number the six columns from 1.
2. Circle both digits of 12 together. The first character outside the circle is the plus sign.
3. Continue from the plus sign. Write down the first column of each remaining token.

![Columns 1 and 2 form one number. The plus sign starts in column 3.](trace.svg)

**If we read ahead to find the end of twelve, have we lost the plus sign?**

Watch the position just after the two. We can look at the plus sign and decide it isn’t a digit. We haven’t stepped past it. When the next pass starts, the plus sign is exactly where we left it. That’s how we avoid skipping a character.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson94.py` in the practice folder. Type the example below or save [lesson94.py](lesson94.py) and open it in your editor.

**lesson94.py**

```python
text = "12+3*5"
i = 0
while i < len(text):
    start = i
    if "0" <= text[i] <= "9":
        while i < len(text) and "0" <= text[i] <= "9":
            i += 1
    else:
        i += 1
    print(start + 1, text[start:i])
```

**Read this line again**

```python
print(start + 1, text[start:i])
```

**What do the two positions inside `text[start:i]` mean?**

Start is the first index we want. The slice stops just before the other index. When `i` reaches the plus sign, the slice contains both digits of twelve. We add one only when we print the starting column for the reader.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson94.py
```

**Ubuntu Bash**

```bash
python3 lesson94.py
```

![Editor and PowerShell mock-up showing lesson94.py and the first result.](screen.svg)

## 4. Read the result

```text
1 12
3 +
4 3
5 *
6 5
```

Read each line as a column followed by the item starting there. You see one and then three in the left column. Column two belongs to the same number as column one. That explains the apparent gap.

## 5. Try a change

**What happens to the sign after a number gets longer?**

1. Change `12+3*5` to `12+30*5` inside the quotes.
2. Which columns will change after the new zero?
3. Save the change and run the command again.

![The star moves to column 6. The final digit moves to column 7.](practice.svg)

**Expected output after the change**

```plaintext
1 12
3 +
4 30
6 *
7 5
```

The three now belongs to thirty. The starting column of that number stays at four. The star has moved one place to the right, and so has the final five. Compare those two lines with the first run.

**One more check.** Try `007+5`. Keep the leading zeros. The output should show `007` starting at 1, then `+` at 4 and `5` at 5. This step preserves the typed text.

[Previous lesson](../093/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../095/lesson.md)
