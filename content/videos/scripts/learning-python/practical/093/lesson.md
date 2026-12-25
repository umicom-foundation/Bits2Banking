<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/093/lesson.md

PURPOSE:
  Teach the Python exercise “Why multiplication comes first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 093 · Why multiplication comes first

[Video script](script.md) · [lesson93.py](lesson93.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the same three numbers give us 17 and 25?**

In `2 + 3 * 5`, each sign sits between the values it uses. This is **infix notation**. The rule that gives multiplication a tighter grouping than addition is called **precedence**.

![Two expression trees show multiplication first on the left and addition first on the right. The results are 17 and 25.](../../../learning-cpp/practical/093/grouping.svg)

Read each diagram from the bottom up. Start with the two numbers joined to the lower sign. Carry their result up to the top sign.

## 1. Two ways to group the same numbers

1. Write `2 + 3 * 5` on paper. Underline `3 * 5` and replace it with 15.
2. Add the remaining 2 to get 17.
3. Now write `(2 + 3) * 5`. The parentheses group the addition. Five times five gives 25.

![Multiplying first gives 17. Grouping the addition gives 25.](trace.svg)

**I’ve typed the plus sign first. Why doesn’t the computer start there?**

Read the expression as two plus the product of three and five. The star binds the three and five together. Put parentheses around two plus three and say it again. This time you’re asking for five times the sum. You can hear the difference before you run either line.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson93.py` in the practice folder. Type the example below or save [lesson93.py](lesson93.py) and open it in your editor.

**lesson93.py**

```python
factor = 5
first = 2 + 3 * factor
grouped = (2 + 3) * factor
print("Plain", first)
print("Grouped", grouped)
```

**Read this line again**

```python
grouped = (2 + 3) * factor
```

**Does the space on either side of the plus affect the result?**

Try taking those spaces out. Python reads the same operators and numbers. The spaces help us see the expression. The parentheses actually change the grouping. Keep each assignment on its own line and compare the values printed at the end.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson93.py
```

**Ubuntu Bash**

```bash
python3 lesson93.py
```

![Editor and PowerShell mock-up showing lesson93.py and the first result.](screen.svg)

## 4. Read the result

```text
Plain 17
Grouped 25
```

The first line gives seventeen and the second gives twenty-five. We used the same value of `factor` in both. Look back at the parentheses. They tell us which two numbers supply the first result.

## 5. Try a change

**Can I find a factor that makes the answers agree?**

1. Change `factor` from 5 to 2.
2. How far apart will the two answers be?
3. Save the change and run the command again.

![The two results are now 8 and 10.](practice.svg)

**Expected output after the change**

```plaintext
Plain 8
Grouped 10
```

At two the answers are still different. In the first calculation only the three is multiplied by two. In the second, both terms are doubled. Try one next. Multiplying by one leaves both expressions with an answer of five.

**One more check.** Use 0 for the factor. Expect 2 for the plain expression and 0 for the grouped one. If both are zero, check where you put the parentheses.

If the interpreter reports a syntax error, check both parentheses on the grouped line and use an asterisk for multiplication.

[Previous lesson](../092/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../094/lesson.md)
