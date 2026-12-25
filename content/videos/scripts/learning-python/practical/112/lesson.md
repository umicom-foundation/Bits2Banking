<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/112/lesson.md

PURPOSE:
  Teach the Python exercise “Count unfinished trees”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 112 · Count unfinished trees

[Video script](script.md) · [lesson112.py](lesson112.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many separate trees are waiting after `1 2 3 *`?**

A number starts a new tree. A binary operator joins two existing trees under a new root. We can count how many trees are still separate before writing code to store them. Use only numbers, `+` and `*` with a single space between items for this exercise.

## 1. How many separate roots are waiting?

1. Write the tokens `1 2 3 * +`. Start the count at 0. Add one for each number.
2. At the star, check there are at least two trees. Take two away and put one combined tree back. The count falls from 3 to 2.
3. The plus joins the remaining two trees. One complete tree should remain.

![The count rises to three as the numbers arrive. Each operator brings the count down by one.](trace.svg)

**Why does the count go down when we’ve just added a node?**

Draw a circle around the two and another around the three. Now put a star above them and draw one large circle around all three nodes. You’ve added a node, but the two separate trees have become one. We’re counting the large circles.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson112.py` in the practice folder. Type the example below or save [lesson112.py](lesson112.py) and open it in your editor.

**lesson112.py**

```python
text = "1 2 3 * +"
count = 0
for word in text.split():
    if word in ("+", "*"):
        if count < 2:
            print("Need two trees")
            break
        count -= 1
    else:
        count += 1
    print(word, "->", count)
else:
    print("Ready" if count == 1 else "Need one tree")
```

**Read this line again**

```python
count -= 1
```

**What makes the final `else` run if we never test the count there?**

Look at its indentation. It belongs to the loop. If we use `break` to stop because two operands were missing, Python skips the final report. If we read every item, the loop ends normally and we can check the remaining count.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson112.py
```

**Ubuntu Bash**

```bash
python3 lesson112.py
```

![Editor and PowerShell mock-up showing lesson112.py and the first result.](screen.svg)

## 4. Read the result

```text
1 -> 1
2 -> 2
3 -> 3
* -> 2
+ -> 1
Ready
```

The count climbs to three and then falls to two and one. `Ready` means these operations can form a single tree. The program hasn’t built that tree or checked the spelling of a number yet.

## 5. Try a change

**What happens if we stop after the multiplication?**

1. Remove the final plus and its preceding space from `1 2 3 * +`.
2. How many separate trees are waiting after multiplication?
3. Save the change and run the command again.

![Two trees remain. One more operation would join them.](practice.svg)

**Expected output after the change**

```plaintext
1 -> 1
2 -> 2
3 -> 3
* -> 2
Need one tree
```

We’ve still got the number one sitting by itself and a product containing two and three. Both are valid trees. What’s missing is an operation to join them. That’s why the final message asks for one tree.

**One more check.** Try `1 +`. There is only one tree when the plus arrives. Expect `Need two trees`. The program must stop before it tries to combine anything.

[Previous lesson](../111/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../113/lesson.md)
