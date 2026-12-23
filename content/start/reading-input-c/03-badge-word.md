<!--
Umicom Bits2Banking
File: content/start/reading-input-c/03-badge-word.md

PURPOSE:
Explain step 3 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I see the question before typing?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 16

The prompt ends with a space. Flushing standard output sends any buffered question to the terminal before the read.

~~~c
        printf("Score %zu: ", count + 1);
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-3.svg)

**Why is the flush on the line before the read?**

The prompt ends with a space. Output can wait in a buffer when there’s no newline. Flushing sends the pending text to the output stream before we ask for a reply.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (fflush(stdout) != 0) return 1;` in `read_scores.c`.
3. Locate the flush between the prompt and the input call.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The question can appear on the same line as the typed number.

**Does flushing the output also clear anything I’ve typed?**

Look at the argument. We passed `stdout`, the output stream. The next call reads a different stream, `stdin`. Only the prompt is being sent here.

~~~text
printf  →  fflush(stdout)  →  fgets(..., stdin)
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 559](../../videos/scripts/meet-umicom/559-badge-word.md)

[Previous](02-read-keys.md) · [Next · What does pressing Enter do?](04-greeting-line.md)

<!-- The original description is retained with the earlier lesson below.

Compare a bounded word conversion with a whole-line read using exactly the same input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the second half of a name disappear?

A visitor wants `Sara Ali` on a badge. One version of the program prints just `Sara`. It has room for the second word. So what stopped it?

## 1. Mark the first space

Circle the space in `Sara Ali`. A word reader can stop there. A line reader can keep that space and carry on until Enter.

![The word ends at the space. The line continues to include Ali.](../../assets/illustrations/visitor-input/badge-word-start.png)

## 2. Save `badge-word.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    char line[64];
    char word[64];
    puts("Name for the badge?");
    if (fgets(line, sizeof line, stdin) == NULL) {
        return 1;
    }
    if (sscanf(line, "%63s", word) == 1) {
        printf("First word: %s\n", word);
    } else {
        puts("No word found.");
    }
    printf("Line: %s", line);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra badge-word.c -o badge-word.exe
$LASTEXITCODE
```

If the status is zero, enter `.\badge-word.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra badge-word.c -o badge-word && ./badge-word
```

Type `Sara Ali` with one space between the words. Press Enter. Compare what appears after `First word` with what appears after `Line`.

![The same saved line supplies the word Sara and the complete text Sara Ali.](../../assets/illustrations/visitor-input/badge-word-result.png)

## 4. Read the result

`fgets` takes the short line from the terminal. `sscanf` then examines that saved text. Its first letter, `s`, distinguishes it from `scanf`, which reads standard input.

The format `%63s` skips leading whitespace and collects up to 63 non-whitespace bytes. The spare byte is for the string’s end marker. The result `1` means that one item was assigned. If no word was found, the program avoids printing the uninitialised `word` array.

The word conversion leaves `line` intact. No second keyboard question was necessary.

## 5. Try one change

Use two spaces between the names. The first word is the same. The line still shows both spaces. Now try a line containing only spaces. Expect `No word found.` followed by `Line:` with blank space. Use short lines here. We’ll test the boundary separately.

[Previous](02-read-keys.md) · [Next](04-greeting-line.md) · [Course contents](index.md) · [Office conversation 559](../../videos/scripts/meet-umicom/559-badge-word.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Locate the flush between the prompt and the input call.
-->
