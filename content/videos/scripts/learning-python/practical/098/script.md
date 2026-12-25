<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/098/script.md

PURPOSE:
  Demonstrate the Python exercise “Use parentheses to mark a group”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 098 · Use parentheses to mark a group

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson98.py](lesson98.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson98.py
```

**Ubuntu Bash**

```bash
python3 lesson98.py
```

## 0:00–0:33 · Close the group before reading the multiplication

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, where does the opening parenthesis go when the group ends?

**Sammy.** Write the opening parenthesis on the stack just like an operator. Now follow it as we read the next three characters. At the closing mark we’ll need to remove two things. Only one of them will appear in the output.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read `(2+3)*5` through 3. The output contains `23`. The stack holds `(` and then `+`. When `)` arrives, send `+` and remove the opening marker. You now have `23+`. Save the star, send 5 and finish with the star. The output is `23+5*`.*

![The opening parenthesis holds the plus inside the group. Neither parenthesis reaches the output.](trace.svg)

**Sara.** If we take the parentheses out, how will the next program know what to do first?

**Sammy.** Find the first sign in the output. It’s a plus, and the two numbers immediately before it are two and three. The calculator can do that addition before it even reads five. The position of the plus already tells it what the parentheses used to tell us.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson98.py. Highlight the following line.*

```python
while ops and ops[-1] != "(":
```

**Sara.** Why check for the opening mark again when we read an operator?

**Sammy.** Look at the star before an opening group. It may have a higher priority than the plus inside the group. The test against the opening parenthesis stops us from looking past that boundary. The star has to wait until the whole group is complete.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson98.py and the first result.](screen.svg)

```text
23+5*
```

**Sammy.** The output contains two signs and three digits. Neither parenthesis appears. Read the result in steps. Two plus three gives five. The next digit supplies another five. The final multiplication gives twenty-five.

## 2:32–3:24 · Try the change

**Sara.** Can the multiplication wait outside a group while we add the numbers inside it?

**Sammy.** Let’s try it. Which two numbers does the plus now use?

*On @image1, make one change. Change the expression to `2*(3+5)`. Save the change and run the command again.*

![The output groups 3 and 5 before multiplying by 2.](practice.svg)

```plaintext
235+*
```

**Sammy.** Move the group so it surrounds three plus five. The star is already on the stack when the opening parenthesis arrives. The marker protects that star. When the group closes, only the plus comes out. Finish by multiplying two by eight.

## Source for the recording

**lesson98.py**

```python
def priority(op):
    return 2 if op in ("*", "/") else 1


text = "(2+3)*5"
ops = []
output = []
for ch in text:
    if "0" <= ch <= "9":
        output.append(ch)
    elif ch == "(":
        ops.append(ch)
    elif ch == ")":
        while ops and ops[-1] != "(":
            output.append(ops.pop())
        if not ops:
            raise SystemExit(1)
        ops.pop()
    else:
        while ops and ops[-1] != "(" and priority(ops[-1]) >= priority(ch):
            output.append(ops.pop())
        ops.append(ch)
while ops:
    if ops[-1] == "(":
        raise SystemExit(1)
    output.append(ops.pop())
print("".join(output))
```

[Practise the example](lesson.md) · [Previous script](../097/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../099/script.md)
