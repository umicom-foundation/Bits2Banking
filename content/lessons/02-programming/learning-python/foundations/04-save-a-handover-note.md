---
title: Save a handover note
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/foundations/04-save-a-handover-note.md

PURPOSE:
Teach command-line input, output and careful file creation with a handover note.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a handover note

The support team wants a short note to read at the start of the next shift. This program asks for a note, checks it and saves it in a text file. Use practice text. You can do the whole exercise in your own terminal.

## 1. Read and display a note

Open the practice folder from the [setup lesson](01-set-up-python.md). In Notepad, paste the two lines below, choose **File → Save As**, set **Save as type** to **All files**, and save it as `preview.py` with **UTF-8** encoding. On Ubuntu, enter `nano preview.py`, paste the lines, then press **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~python
note = input("Handover note: ")
print("Preview:", note)
~~~

Run `py -3.14 .\preview.py` in PowerShell or `python3 preview.py` in Bash. Type `Review the forecast before noon` and press Enter. The terminal should display `Preview: Review the forecast before noon`. The first line read what you typed and the second printed it back.

## 2. Add a check and save the note

Use the same editor steps to save the next program in a new file named `handover.py`. This version checks for a note before creating a file.

~~~python
def save_handover():
    try:
        note = input("Handover note: ").strip()
    except EOFError:
        print("No note entered.")
        return 1

    if not note:
        print("No note entered.")
        return 1

    try:
        with open("handover.txt", "x", encoding="utf-8") as handover:
            handover.write(note + "\n")
    except FileExistsError:
        print("handover.txt already exists.")
        return 1
    except OSError:
        print("Could not save handover.txt.")
        return 1

    print("Saved handover.txt.")
    return 0


raise SystemExit(save_handover())
~~~

## 3. Run it and read the saved note

Choose the command for your computer. On the first run, type `Review the forecast before noon` at the prompt and press Enter.

| Action | PowerShell | Bash |
| --- | --- | --- |
| Run the program | `py -3.14 .\handover.py` | `python3 handover.py` |
| Check the exit status immediately afterwards | `$LASTEXITCODE` | `echo $?` |
| Read the saved file | `Get-Content -Encoding utf8 .\handover.txt` | `cat handover.txt` |

Example terminal output:

~~~text
Handover note: Review the forecast before noon
Saved handover.txt.
~~~

The exit status is `0` for success. The file contains only the text you entered, followed by a line ending. An exit status of `1` means the note could not be saved.

If Python cannot find your program, use `Get-ChildItem` in PowerShell or `ls` in Bash. Check the exact filename, including whether the editor added `.txt`, and check that you are in your practice folder.

## 4. Read the program in order

1. `input` reads the line you type. `strip` removes spaces and other whitespace from the start and end. If input closes before a line arrives, Python raises `EOFError`.
2. The `if` checks whether any text remains. `return 1` ends the function when the note is empty.
3. `open` uses mode `"x"`, which creates a file only if there is no file with that name. The `with` block closes the file when Python leaves it, including when an error occurs. The success message comes after that block.
4. `print` displays the result. The final line runs the function and passes its result to the shell as the program's exit status.

## 5. Check both refusals

1. Run the program again and enter a different sentence. Expect `handover.txt already exists.` and exit status `1`. Read the file again and check that it still contains the original text.
2. To try the empty case without losing your note, use a fresh practice folder and copy only `handover.py` into it. Run the program and press Enter at the prompt. Expect `No note entered.` and exit status `1`. Check that the new folder still has no `handover.txt`.

In the next lesson you will read a Notes example that can hold several records. It reads the input, validates it, writes it and reports the result.

[Previous · Review the Python basics](03-review-the-python-basics.md) · [Next · Names, lists and note functions](../01-names-lists-and-note-functions.md)
