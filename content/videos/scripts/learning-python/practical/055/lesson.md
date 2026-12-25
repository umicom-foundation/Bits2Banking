<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/055/lesson.md

PURPOSE:
  Teach the Python exercise “Join names without a trailing comma”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 055 · Join names without a trailing comma

[Video script](script.md) · [lesson55.py](lesson55.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do I know when to include a comma?**

The formatter takes a list of names and returns one line of text. It has to work for an empty list, a single name and several names. Let’s work out where the punctuation belongs before writing the loop or join operation.

## 1. Find the gaps

Write three names with space between them. Put a comma and one space in each gap. Count the gaps. Now try the exercise with just one name.

![Three names have two gaps. Each takes one comma followed by a space.](trace.svg)

## 2. Join a sequence of names

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson55.py` in your editor. Type the complete program or open [lesson55.py](lesson55.py).

```python
def format_names(names):
    if not names:
        return "Changed: none"
    return "Changed: " + ", ".join(names)


print(format_names(["Check", "Save", "Write"]))
print(format_names([]))
```

**Find this line**

```python
return "Changed: " + ", ".join(names)
```

The string before `.join` is the separator. With three names, `join` inserts it twice. The earlier return takes care of an empty list.

We’re going to return the complete line as text. That lets us inspect it before we decide where to display it. Begin with the heading. Add a space before the first name and a comma followed by one space between successive names.

**Why is the dot after the comma and space rather than after the list?**

The separator is the string that owns the join method. We give it the collection of names. It inserts itself only between successive names. We check the empty list first so we can supply the word none. The function returns the line and the caller prints it.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson55.py
```

**Ubuntu Bash**

```bash
python3 lesson55.py
```

![Python editor and PowerShell mock-up with the expected result for lesson55.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Changed: Check, Save, Write
Changed: none
```

The three names use two commas. The second example has an empty list and displays Changed followed by the word none. That gives the reader an answer even when no names were selected.

## 5. Try a change

**What do we get when there’s exactly one name?**

Replace the first list with a list containing just Save. Keep the empty example in place. Look closely on both sides of the word Save.

Make the first call `print(format_names(["Save"]))`. Save and run again.

**Check your answer.** You should see a single space before Save and no comma after it. The empty example still says none. That gives us three useful cases for checking this function, no names, one name and several names.

![A single name needs no separator.](practice.svg)

**If you get stuck.** Keep the brackets around the single name. Passing the string Save by itself would join its individual letters.

Next we’ll make the program check those details even when the difference is a single space.

[Previous lesson](../054/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../056/lesson.md)
