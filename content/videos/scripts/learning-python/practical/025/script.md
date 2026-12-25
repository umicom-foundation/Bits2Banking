<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/025/script.md

PURPOSE:
Present Exclusive creation and a context manager with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 025 · Save a new snapshot with mode x

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Check that snapshot.txt is absent from the demonstration folder. Open [the lesson](lesson.md) and [lesson25.py](lesson25.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson25.py
```

**Ubuntu Bash**

```bash
python3 lesson25.py
```

## 0:00–0:25 · Can we keep the original snapshot?

*Begin with a folder that has no snapshot.txt. Leave enough room to see a new file appear. Use @image1 for the screen.*

**Islam.** I ran the example twice. How do I keep the first copy of my report?

**Sammy.** Ask the operating system to create a new file only if the name is available. A second run should leave the existing snapshot untouched. We’ll use a fresh folder so we know what the first run starts with.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Show the empty folder beside the program. After the first run, keep the file open while trying the second run.*

![Two attempts to create the same name](trace.svg)

**Sammy.** Look for the name snapshot.txt in the folder where you will run the example. Use a different folder if you already have a file by that name. The new file will hold four results, one per line. The second argument of open is the letter x. It requests a new file and raises FileExistsError when the name is taken. The with block closes the file even when a write fails.

## 1:04–2:10 · Create a new file without replacing one

**Islam.** Where do I put the success message if closing the file could also fail?

**Sammy.** Keep it outside the with block and inside the successful path. The else after both exception handlers runs only if opening, writing and closing all finish normally.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
with open("snapshot.txt", "x", encoding="utf-8") as dest:
```

![Python editor and PowerShell mock-up for `lesson25.py`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Saved snapshot.txt
```

**Sammy.** The success message belongs after the write and close operations. Open the file in your editor. Read PASS, FAIL, SKIP and PASS from the top. Leave that first copy in place.

## 2:10–3:10 · Try the name a second time

**Islam.** Could I just check whether the file exists and then open it for writing?

**Sammy.** Run the same program again in the same folder. Compare the file with the first copy and look at the second message.

*Pause for a prediction. Leave the original file alone and run the same program again.*

**Sammy.** Creation is refused on the second run. The four lines remain. A separate existence check leaves a gap where another program could create that file before the write begins. A refusal can also mean the folder is unwritable. Check the actual cause before drawing conclusions.

*Switch @image1 to the second save attempt. Keep the unchanged lines on screen.*

![The second creation is refused. Both views show the same four lines. The exact error wording may differ by system.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../026/script.md)
