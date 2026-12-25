<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/083/script.md

PURPOSE:
Record a practical demonstration of Streams and files in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 083 · Streams and files

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Streams and files](../../../../../lessons/learning-c/22-open-read-and-close-a-file.md)

**Before recording** · Save `first_byte.c` without a leading blank line for the example that begins with `#include`. Run from the source folder. Keep a separate empty practice file for the second case.

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** When we open a file, have we already read what’s inside?

**Sammy.** Let’s open the program’s own source in binary read mode. The name is relative to the working directory. Start in the folder containing first_byte.c. The call returns a pointer to a stream on success.

## 0:22–0:58 · Open

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Streams and files — worked example and result](screen.svg)

```c
FILE *in = fopen("first_byte.c", "rb");
if (in == NULL) return EXIT_FAILURE;
int byte = fgetc(in);
int failed = ferror(in);
int closed = fclose(in);
```

**Sammy.** Now read one byte. Keep the result in an int so EOF is distinguishable. Check the error indicator before closing and keep the close result too. Only display a character after checking the results.

## 0:58–1:40 · Read

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Open — fopen. Read — fgetc. Close — fclose](trace.svg)

**Sammy.** What changes if we run the executable from the folder above the source?

**Sara.** The relative filename is resolved from a different working directory. The file might not be found there.

*Sara turns back to the example.*

**Sara.** Why might my first character be a slash?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Close

**Sammy.** Inspect the actual start of your file. A leading comment can start with a slash. The reader sees bytes in order, including comments, whitespace and any encoding marker.

*Hold on the result while Sara checks it against the example.*

```text
Source begins #include
First byte: #
Empty source: Empty file
```

**Pause and practise** · Open, read and close a stream in a complete program.

[Previous · 082](../082/script.md) · [C video guide](../index.md) · [Next · 084](../084/script.md)
