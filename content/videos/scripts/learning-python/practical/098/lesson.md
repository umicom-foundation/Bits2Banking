<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/098/lesson.md

PURPOSE:
  Teach the Python exercise “Use parentheses to mark a group”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 098 · Use parentheses to mark a group

[Video script](script.md) · [lesson98.py](lesson98.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Where does the opening parenthesis go when the group ends?**

An opening parenthesis marks the beginning of a group on the operator stack. A closing parenthesis releases only the operators inside that group. The order of the postfix tokens carries the grouping. Continue to use valid, compact expressions with single digits.

## 1. Close the group before reading the multiplication

1. Read `(2+3)*5` through 3. The output contains `23`. The stack holds `(` and then `+`.
2. When `)` arrives, send `+` and remove the opening marker. You now have `23+`.
3. Save the star, send 5 and finish with the star. The output is `23+5*`.

![The opening parenthesis holds the plus inside the group. Neither parenthesis reaches the output.](trace.svg)

**If we take the parentheses out, how will the next program know what to do first?**

Find the first sign in the output. It’s a plus, and the two numbers immediately before it are two and three. The calculator can do that addition before it even reads five. The position of the plus already tells it what the parentheses used to tell us.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson98.py` in the practice folder. Type the example below or save [lesson98.py](lesson98.py) and open it in your editor.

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

**Read this line again**

```python
while ops and ops[-1] != "(":
```

**Why check for the opening mark again when we read an operator?**

Look at the star before an opening group. It may have a higher priority than the plus inside the group. The test against the opening parenthesis stops us from looking past that boundary. The star has to wait until the whole group is complete.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson98.py
```

**Ubuntu Bash**

```bash
python3 lesson98.py
```

![Editor and PowerShell mock-up showing lesson98.py and the first result.](screen.svg)

## 4. Read the result

```text
23+5*
```

The output contains two signs and three digits. Neither parenthesis appears. Read the result in steps. Two plus three gives five. The next digit supplies another five. The final multiplication gives twenty-five.

## 5. Try a change

**Can the multiplication wait outside a group while we add the numbers inside it?**

1. Change the expression to `2*(3+5)`.
2. Which two numbers does the plus now use?
3. Save the change and run the command again.

![The output groups 3 and 5 before multiplying by 2.](practice.svg)

**Expected output after the change**

```plaintext
235+*
```

Move the group so it surrounds three plus five. The star is already on the stack when the opening parenthesis arrives. The marker protects that star. When the group closes, only the plus comes out. Finish by multiplying two by eight.

**One more check.** Try `2*(3+5)` and `(2*3)+5`. Their compact forms are `235+*` and `23*5+`. The first gives 16 and the second gives 11.

[Previous lesson](../097/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../099/lesson.md)
