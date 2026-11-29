<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/05-save-a-ticket-routing-receipt.md

PURPOSE:
Read a practice file, route the ticket and save the receipt while preserving an existing copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a ticket-routing receipt

The [routing program](04-route-a-support-ticket.md) reads two lines and prints the result. You can give it the same input from a small file. This is useful when you need to repeat a check on exactly the same ticket.

## Write an input file

Open `nano ticket-input.txt` in the practice folder. Enter the two lines below and save the file. If the filename already exists, keep that file and use a new name in this lesson.

~~~text
IT-0319
storage
~~~

The first line supplies the ticket reference. The second line supplies the category.

## Read from the file

~~~bash
./route_ticket < ticket-input.txt
~~~

The `<` tells Bash to use the file as the program's input. You should still see the prompts in the terminal, followed by the ticket number and the Storage operations queue.

## Save the result in a new file

1. Use the following Bash command. The part in parentheses runs in a separate shell environment. `set -C` tells that shell to refuse an ordinary `>` redirection if the regular output file already exists.

    ~~~bash
    (set -C && ./route_ticket < ticket-input.txt > ticket-receipt.txt)
    ~~~

    Check `echo $?` before opening the file. A non-zero status means the check failed or Bash could not open the output path. On a refused ticket, the shell may have already created an empty file. Keep that file separate from successful receipts.

2. Read the receipt.

    ~~~bash
    cat ticket-receipt.txt
    ~~~

    Look for exactly these two lines.

    ~~~text
    Ticket: IT-0319
    Queue: Storage operations
    ~~~

    The prompts stayed in the terminal because the program sent them to standard error. The `>` operator copied only standard output to the receipt.

3. Run the save command again. Bash should refuse to replace `ticket-receipt.txt`. Check that the first receipt still contains the same two lines.

## Try missing input

Create a different input file with only the first line. Run `./route_ticket` with that file as input and no output redirection. The program should report that input ended before the category.

[Previous · Route a support ticket](04-route-a-support-ticket.md) · [Next · Free Pascal reserved words for programs and decisions](06-reserved-words-programs-and-decisions.md)

[Continue with Pascal units and failure handling](../05-share-a-unit-and-preserve-state.md)
