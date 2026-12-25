<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/095/lesson.md

PURPOSE:
  Teach the Python exercise “Compare two operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 095 · Compare two operators

[Video script](script.md) · [lesson95.py](lesson95.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When can a waiting operator go into the output?**

To translate infix into postfix we can save an operator until both its operands are ready. Assign priority 1 to `+` and `-`, and priority 2 to `*` and `/`. This comparison assumes the two characters are valid operators.

## 1. Compare the waiting sign with the new arrival

1. Read `2+3*5` as far as the star. You have already read 2 and 3. The plus is waiting.
2. Compare the waiting plus, priority 1, with the incoming star, priority 2.
3. Leave the plus waiting. After reading 5, multiplication can finish before addition.

![A plus waits for multiplication. A multiplication finishes before a plus.](trace.svg)

**Why can’t we send the plus as soon as we have two numbers?**

Try that on paper. You would write two, three, plus. The calculator from the last project would produce five straight away. When the star arrived you’d be multiplying the entire sum. We need to keep that plus waiting while we find out what belongs with the three.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson95.py` in the practice folder. Type the example below or save [lesson95.py](lesson95.py) and open it in your editor.

**lesson95.py**

```python
def priority(op):
    return 2 if op in ("*", "/") else 1


waiting = '+'
incoming = '*'
if priority(waiting) > priority(incoming):
    print("Send", waiting)
elif priority(waiting) < priority(incoming):
    print("Hold", waiting)
else:
    print("Tie")
```

**Read this line again**

```python
elif priority(waiting) < priority(incoming):
```

**What does the pair of signs after `in` mean?**

It’s a tuple with two strings, one for multiplication and one for division. Python looks for the sign among those two strings. A match makes the function return two. The other two allowed operators both receive one.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson95.py
```

**Ubuntu Bash**

```bash
python3 lesson95.py
```

![Editor and PowerShell mock-up showing lesson95.py and the first result.](screen.svg)

## 4. Read the result

```text
Hold +
```

`Hold +` tells us to leave the plus pending. Only that decision is printed here. Later the program will save the star above the plus so that the multiplication comes out first.

## 5. Try a change

**What changes if the star is already waiting?**

1. Set `waiting` to `'*'` and `incoming` to `'+'`.
2. Which sign should leave the stack?
3. Save the change and run the command again.

![The waiting star can go to the output before addition.](practice.svg)

**Expected output after the change**

```plaintext
Send *
```

The waiting multiplication now has the higher priority. The incoming plus tells us it’s time to finish the multiplication. Sending the star puts it after its two operands in the output. We can keep the plus for the next step.

**One more check.** Try `'-'` and `'+'`. You’ll see `Tie`. The next lesson uses subtraction to determine the correct order when two operators have the same priority.

[Previous lesson](../094/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../096/lesson.md)
