<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/021/lesson.md

PURPOSE:
Teach A length check and two string methods with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 021 · Accept only the digits in the file format

[Recording script](script.md) · [Source file](lesson21.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**My program accepted four, but the saved field says 4x. Did it read the whole thing?**

Let’s set a precise rule for this file. A count must contain one to three ordinary digits, zero through nine. A sign, a space or a letter makes the field invalid. We’ll check the spelling before using the value.

## 1. Check every character in a count

Test 004, 4x, an empty string and 1000 on paper. The first begins with zeros. The second begins with a valid digit. The last is a perfectly good integer in a different format.

![Read every character before accepting a value](trace.svg)

**A length check and two string methods**

First check the length. Then `isascii()` limits the text to the ASCII character set, while `isdigit()` requires digits. Together they accept exactly the ordinary decimal digits this file uses.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson21.py` in your editor.

```python
def count_of(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    return -1


for field in ["004", "4x", "", "1000"]:
    value = count_of(field)
    print("invalid" if value < 0 else value)
```

**Would `isdigit()` alone accept something outside this file format?**

Try the character ² in place of the first field on paper. Python considers it a digit, but it falls outside the ordinary digits 0 to 9. `isascii()` excludes it. The length check also excludes empty fields and `1000`. For `004`, all three tests succeed and `int` gives the decimal value 4.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson21.py
```

**Ubuntu Bash**

```bash
python3 lesson21.py
```

![Python editor and PowerShell mock-up for `lesson21.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
4
invalid
invalid
invalid
```

Only 004 passes both checks. It represents four in base ten. The three refusals tell us about the input format, even though our integer type can readily hold a thousand.

## 5. Try one change

Try 000, 999 and a single space followed by 4. Keep the space inside the quotes.

**In your editor** · Try `for field in ["000", "999", " 4"]:` with the current loop body.

**Check your answer.** The two limits give zero and 999. The space is outside the permitted set, so the last field is invalid. We chose to keep the input exactly as it arrived.

**If you get stuck.** Include parentheses after both method names. Referring to a method without calling it does not check the contents of the string.

Decide which text is allowed before choosing how to convert it.

**Further practice** · [Validate records before saving](../../../../../lessons/02-programming/learning-python/03-validate-records-before-saving.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../020/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../022/lesson.md)
