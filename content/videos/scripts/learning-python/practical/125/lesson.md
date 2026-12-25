<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/125/lesson.md

PURPOSE:
  Guide learners through the Python example. Read a number from a leaf.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 125 · Read a number from a leaf

[Video script](script.md) · [lesson125.py](lesson125.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If a leaf says `007`, what should the calculator use?**

In lesson 109 a **leaf** held the characters you typed. The tree kept both leading zeros. To do arithmetic we need an integer, so we’ll keep the original text and read a number from it. The [builder from lesson 113](../113/lesson.md) has already checked that the text contains one to four decimal digits.

## 1. Keep the spelling and read the value

1. Write `007` in a box labelled **Text**. Keep the quotation marks in the code, but leave them off your drawing.
2. Draw a second box labelled **Value**. Count the hundreds, tens and units in the first box.
3. Write the integer in the second box. Keep both boxes in view when the program prints its two lines.

![The text 007 stays on the leaf. Its integer value is 7.](trace.svg)

**Sammy, if we turn that into seven, how would we ever get those two zeros back?**

Have a look at the first box. We haven’t changed it. We’ve put the number we’ll use for arithmetic in a second box. When I want to see what I typed, I can still read the first one. That’s why I’m printing both.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py) in that folder. Create `lesson125.py` in the practice folder. Type the example or open [lesson125.py](lesson125.py).

**lesson125.py**

```python
from expression_tree import build

leaf = build("007")[0]
value = int(leaf.text)
print("Text", leaf.text)
print("Value", value)
```

**Read this line again**

```python
value = int(leaf.text)
```

**Does `int` change the text field in the Python object?**

Let’s print the field again after the conversion. It still contains the two zeros and the seven. The variable `value` refers to a separate integer. We can use the integer straight away and keep the text for a report.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson125.py
```

**Ubuntu Bash**

```bash
python3 lesson125.py
```

![Editor and PowerShell mock-up showing lesson125.py and the expected result.](screen.svg)

## 4. Read the result

```text
Text 007
Value 7
```

The text still has three characters. The second line shows the value seven. If you need to display the original expression later, take the text from the leaf. For the next calculation use the integer.

## 5. Try a change

**What would those two lines show if we typed zero, zero, one, two?**

1. Replace `"007"` with `"0012"`. Keep both quotation marks.
2. Write down the text line and the value line separately.
3. Save the file and repeat the command.

![Practice mock-up. The leaf keeps all four characters. The integer has two digits.](practice.svg)

**Expected output after the change**

```plaintext
Text 0012
Value 12
```

Read the two digits together. They give us one ten and two units. Compare the first line with the second. We can tell how many zeros were typed by reading the first line. We couldn’t work that out from the value twelve alone.

**One more check.** Try `"0000"`. Expect `Text 0000` and `Value 0`. A zero is a valid number. An empty string would fail the builder’s input check.

## If you get a different result

If the builder rejects the number, look inside the quotation marks. Use one to four digits. The quotes delimit a string in the source code.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson125.py`. Check for a hidden `.txt` extension.

[Previous lesson](../124/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../126/lesson.md)
