<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/165/lesson.md

PURPOSE:
  Explain the worked example in Keep the previous Python line with its number · Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 165 · Keep the previous Python line with its number

[Video script](script.md) · [lesson165.py](lesson165.py) · [Previous lesson](../164/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can we include the line above a match when the input only moves forwards?**

We will keep one earlier entry in a variable. Each entry carries its original number and text. When the next match arrives, we already have the context we need without rewinding the input.

## 1. Before you run it

![Begin · previous = None. Choose · one saved pair. Replace · number, line](trace.svg)

1. **Begin.** Use None to mean that there has been no earlier line. A blank string would be a real line.
2. **Choose.** If the current line matches, print the earlier pair only when it exists and was not itself a match.
3. **Replace.** Store the current pair for the next iteration. Keep its match result alongside it.

**Why keep the number when we could subtract one?**

Saving the number with the text keeps the two together. We can display the exact label we received even if a later input uses different numbering.

## 2. Try it on your computer

Save `lesson165.py` with four spaces per indentation level. In PowerShell enter `py -3.14 lesson165.py`. In Bash use `python3 lesson165.py`.

```python
def letter(c):
    return "A" <= c <= "Z" or "a" <= c <= "z"


def contains_value(line):
    i = 0
    while i < len(line):
        if not letter(line[i]):
            i += 1
            continue
        start = i
        while i < len(line) and letter(line[i]):
            i += 1
        if line[start:i] == "value":
            return True
    return False


lines = ["value", "expected value", "values", "status", "value"]
previous = None
previous_hit = False
for number, line in enumerate(iter(lines), start=1):
    hit = contains_value(line)
    if hit:
        if previous is not None and not previous_hit:
            print(*previous)
        print(number, line)
    previous = (number, line)
    previous_hit = hit
```

### Follow the example

1. Stop just after reading status. The pair is `(4, 'status')` and its match flag is false.
2. Read the final word. The new hit allows the saved pair to print first.
3. Read `print(*previous)` as passing four and status to the same call. Then print the current pair.

**What would happen if we replaced the pair before printing it?**

We would have lost the earlier text. The current match could then appear twice in its place.

![Python example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
4 status
5 value
```

## 3. Can the report keep its place in a longer document?

Change `start=1` to `start=21` and run the program again without changing any input strings.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
21 value
22 expected value
24 status
25 value
```

The saved pair includes the number supplied by enumerate. Both the matches and their context move together. The gap in the output now falls at twenty-three.

### If your result differs

If parentheses and quotation marks appear, compare `print(previous)` with `print(*previous)`. The star passes the two tuple entries to print as separate arguments.

## 4. Check your understanding

How much extra history does the reporting loop keep?

**Worked answer.** One earlier number and string plus a Boolean. It never builds a list of all the lines it has already printed.

[Video script](script.md) · [Previous lesson](../164/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
