<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/08-slip-counter.md

PURPOSE:
Explain step 8 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When can the program report success?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The program starts with failure status. It clears that status only on normal completion and checks the close separately.

~~~c
    }
    if (fclose(in) != 0) return 1;
    return status;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-8.svg)

**Is seeing all three numbers enough to declare success?**

Look beyond the print statements. The loop must finish normally and the stream must close successfully. Follow the return paths for a bad field and for a failed close.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (fclose(in) != 0) return 1;` in `scan_stream.c`.
3. Compare the exit status for the original input and a string starting with x.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Normal completion returns 0. An invalid first field returns 1.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 732](../../videos/scripts/meet-umicom/732-slip-counter.md)

[Previous](07-retain-list.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Read references from the keyboard against an independently checked file and handle missing requests.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up a visitor at the desk

Imagine you're at the desk and the next person says “Sam Lee”. You have two requests for that name. Ask for the number printed on the slip.

## 1. Put the slips beside the keyboard

Write `R-0042` on one piece of paper and `R-0137` on another. Place the slip for three copies first. Both visitors will give the same name, so read back the number and quantity together.

Use [the original nine lines](00-practice.md#make-the-register-file). The file supplies the list once. Your keyboard supplies each question.

![The file supplies the register. A typed reference chooses one entry for the reply.](../../assets/illustrations/visitor-register/slip-counter-start.png)

## 2. Save `slip-counter.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "answer.h"
#include "register_file.h"

int main(void)
{
    struct Register list;
    struct Report r = load_register("register.txt", &list);
    if (r.status != REGISTER_OK) {
        if (r.line) {
            printf("Line %zu: ", r.line);
        }
        puts(register_message(r.status));
        return 1;
    }
    for (;;) {
        char key[REFERENCE_SIZE];
        puts("Slip? Enter to finish.");
        enum Answer answer = read_answer(stdin, key, sizeof key);
        if (answer == END_OF_INPUT || (answer == COMPLETE && key[0] == '\0')) {
            return 0;
        }
        if (answer == IO_FAILURE) {
            puts("Keyboard input failed.");
            return 1;
        }
        if (answer != COMPLETE || !valid_reference(key)) {
            puts("Use R- and four digits.");
            continue;
        }
        size_t row;
        enum Lookup result = locate_entry(&list, key, &row);
        if (result == NO_ENTRY) {
            puts("No request for this slip.");
            continue;
        }
        if (result != UNIQUE_ENTRY) {
            puts("Check the list.");
            return 1;
        }
        const struct Request *order = &list.entries[row].order;
        printf("%s  %s  Copies: %d\n", key, order->name, order->copies);
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-counter.c register_file.c reference.c request.c copies.c answer.c -o slip-counter.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-counter.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-counter.c register_file.c reference.c request.c copies.c answer.c -o slip-counter && ./slip-counter
```

Enter `R-0137` and press Enter. Do the same with `R-0042`. Press Enter once on an empty line to finish.

![The first slip returns three copies, the second returns one. The final empty answer ends the program.](../../assets/illustrations/visitor-register/slip-counter-result.png)

## 4. Read the result

The program loads the file above the loop. Each answer inside the loop searches the same list. Type `R-9999` to try a number that has the correct shape but doesn't occur in our sample. Type `R-99` to get a reminder about the format.

The number identifies a practice request. It doesn't prove who is holding the slip. Use fictional names and quantities for the exercise.

## 5. Try one change

Leave the desk program open. Change the last quantity from 3 to 4 in the file and save. Ask again for `R-0137`. The reply should still say 3. Finish the program, start it again and ask once more. Now it should say 4. Restore the file to 3.

## Try three answers in one sitting

Start with the three original orders in `register.txt`. Keep the program open for all three replies.

![The first answer is too short. The second has the right shape and no match. The third finds the order.](../../assets/illustrations/visitor-register/two-bad-keys.png)

1. Type `R-99`. Count the digits. The program can explain the format without looking at any order.
2. Type `R-9999`. Count again. This time the number has the right shape. The program looks it up and finds no request.
3. Type `R-0137`. Read the whole reply. Check the reference, the name and the number of copies.
4. Wait for the next prompt. Press Enter without typing anything else to finish.

If the last reply gives four badges, check the last line of the saved list. After correcting your practice file, close and reopen the program so it reads the file again.

[Previous](07-retain-list.md) · [Course contents](index.md) · [Office conversation 732](../../videos/scripts/meet-umicom/732-slip-counter.md)

## Has the order changed?

Write down the two replies for the slip ending in 0137, first with three copies and then with four. If the second file puts that request first, would you compare its quantity with the first line of your old notes?

Circle the printed reference on both pages. If the two numbers agree, you have a pair of requests you can compare. A matching name alone could put the wrong pair together.

[Check two lists side by side](../visitor-compare-c/01-compare-top-slips.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the exit status for the original input and a string starting with x.
-->
