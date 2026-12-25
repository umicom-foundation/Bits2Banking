<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/025/lesson.md

PURPOSE:
Teach Exclusive creation and a context manager with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 025 · Save a new snapshot with mode x

[Recording script](script.md) · [Source file](lesson25.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**I ran the example twice. How do I keep the first copy of my report?**

Ask the operating system to create a new file only if the name is available. A second run should leave the existing snapshot untouched. We’ll use a fresh folder so we know what the first run starts with.

## 1. Create a new file without replacing one

Look for the name snapshot.txt in the folder where you will run the example. Use a different folder if you already have a file by that name. The new file will hold four results, one per line.

![Two attempts to create the same name](trace.svg)

**Exclusive creation and a context manager**

The second argument of open is the letter x. It requests a new file and raises FileExistsError when the name is taken. The with block closes the file even when a write fails.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Start in an empty practice folder. This example creates `snapshot.txt`. Leave any existing file in place. If the name is taken, use a fresh folder for the first run.

Create `lesson25.py` in your editor.

```python
text = "PASS\nFAIL\nSKIP\nPASS\n"
try:
    with open("snapshot.txt", "x", encoding="utf-8") as dest:
        dest.write(text)
except FileExistsError:
    raise SystemExit("Snapshot already exists")
except OSError as error:
    raise SystemExit(f"Save failed: {error}")
else:
    print("Saved snapshot.txt")
```

**Where should we print the message saying the save succeeded?**

The end of `with` is where Python closes the file. Closing can reveal a write error. Keep the success message in the `else` belonging to `try`, after the two error handlers. If opening, writing or closing raises an exception, that message stays off the screen.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson25.py
```

**Ubuntu Bash**

```bash
python3 lesson25.py
```

![Python editor and PowerShell mock-up for `lesson25.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Saved snapshot.txt
```

The success message belongs after the write and close operations. Open the file in your editor. Read PASS, FAIL, SKIP and PASS from the top. Leave that first copy in place.

On a second run expect `Snapshot already exists`. This message is written to standard error.

## 5. Try the name a second time

Run the same program again in the same folder. Compare the file with the first copy and look at the second message.

**In the terminal** · Use the same run command in the same directory. Do not rename the first snapshot. This second run exercises the refusal path.

**Check your answer.** Creation is refused on the second run. The four lines remain. A separate existence check leaves a gap where another program could create that file before the write begins.

![The second creation is refused. Both views show the same four lines. The exact error wording may differ by system.](practice.svg)

**If you get stuck.** Using w instead of x can overwrite your earlier file. If a write fails after creation, the new file can be incomplete. Inspect it and retry in a new practice folder.

A refusal can also mean the folder is unwritable. Check the actual cause before drawing conclusions.

**Further practice** · [Separate validation from durable saving](../../../../../lessons/02-programming/learning-python/11-separate-validation-from-durable-saving.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../024/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../026/lesson.md)
