<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/021/script.md

PURPOSE:
Present A length check and two string methods with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 021 · Accept only the digits in the file format

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson21.py](lesson21.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson21.py
```

**Ubuntu Bash**

```bash
python3 lesson21.py
```

## 0:00–0:25 · Is this a number in the report format?

*Zoom in on the x in 4x. Leave the conversion result covered. Use @image1 for the screen.*

**Adam.** My program accepted four, but the saved field says 4x. Did it read the whole thing?

**Sammy.** Let’s set a precise rule for this file. A count must contain one to three ordinary digits, zero through nine. A sign, a space or a letter makes the field invalid. We’ll check the spelling before using the value.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Highlight the x, then the fourth digit in 1000. Keep 004 on screen beside the output four.*

![Read every character before accepting a value](trace.svg)

**Sammy.** Test 004, 4x, an empty string and 1000 on paper. The first begins with zeros. The second begins with a valid digit. The last is a perfectly good integer in a different format. First check the length. Then isascii limits the text to the ASCII character set, while isdigit requires digits. Together they accept exactly the ordinary decimal digits this file uses.

## 1:04–2:10 · Check every character in a count

**Adam.** Wouldn’t isdigit alone be enough for digits?

**Sammy.** It recognises a wider range of digit characters, including a superscript two. We restrict the alphabet so every accepted field can go straight into int for decimal conversion.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
```

![Python editor and PowerShell mock-up for `lesson21.py`](screen.svg)

```python
def count_of(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    return -1


for field in ["004", "4x", "", "1000"]:
    value = count_of(field)
    print("invalid" if value < 0 else value)
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
4
invalid
invalid
invalid
```

**Sammy.** Only 004 passes both checks. It represents four in base ten. The three refusals tell us about the input format, even though our integer type can readily hold a thousand.

## 2:10–3:10 · Change one input

**Adam.** Do the leading zeros change the value?

**Sammy.** Try 000, 999 and a single space followed by 4. Keep the space inside the quotes.

*Editor cue · Try `for field in ["000", "999", " 4"]:` with the current loop body.*

*Pause for a prediction. Save the edit and run the file again.*

**Sammy.** The two limits give zero and 999. The space is outside the permitted set, so the last field is invalid. We chose to keep the input exactly as it arrived. Decide which text is allowed before choosing how to convert it.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../022/script.md)
