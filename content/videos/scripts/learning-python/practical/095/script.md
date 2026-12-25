<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/095/script.md

PURPOSE:
  Demonstrate the Python exercise “Compare two operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 095 · Compare two operators

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson95.py](lesson95.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson95.py
```

**Ubuntu Bash**

```bash
python3 lesson95.py
```

## 0:00–0:33 · Compare the waiting sign with the new arrival

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, when can a waiting operator go into the output?

**Sammy.** We’ve read two plus three. I’m going to cover the rest of the expression. Would you do the addition now? Let me uncover just one more character. It’s a star. We’ve learned something about that three, and we haven’t even read the next number.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read `2+3*5` as far as the star. You have already read 2 and 3. The plus is waiting. Compare the waiting plus, priority 1, with the incoming star, priority 2. Leave the plus waiting. After reading 5, multiplication can finish before addition.*

![A plus waits for multiplication. A multiplication finishes before a plus.](trace.svg)

**Sara.** Why can’t we send the plus as soon as we have two numbers?

**Sammy.** Try that on paper. You would write two, three, plus. The calculator from the last project would produce five straight away. When the star arrived you’d be multiplying the entire sum. We need to keep that plus waiting while we find out what belongs with the three.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson95.py. Highlight the following line.*

```python
elif priority(waiting) < priority(incoming):
```

**Sara.** What does the pair of signs after `in` mean?

**Sammy.** It’s a tuple with two strings, one for multiplication and one for division. Python looks for the sign among those two strings. A match makes the function return two. The other two allowed operators both receive one.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson95.py and the first result.](screen.svg)

```text
Hold +
```

**Sammy.** `Hold +` tells us to leave the plus pending. Only that decision is printed here. Later the program will save the star above the plus so that the multiplication comes out first.

## 2:32–3:24 · Try the change

**Sara.** What changes if the star is already waiting?

**Sammy.** Let’s try it. Which sign should leave the stack?

*On @image1, make one change. Set `waiting` to `'*'` and `incoming` to `'+'`. Save the change and run the command again.*

![The waiting star can go to the output before addition.](practice.svg)

```plaintext
Send *
```

**Sammy.** The waiting multiplication now has the higher priority. The incoming plus tells us it’s time to finish the multiplication. Sending the star puts it after its two operands in the output. We can keep the plus for the next step.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../094/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../096/script.md)
