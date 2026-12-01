<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/framework-studies/data-and-messaging/retry-the-same-journal-message.md
PURPOSE:
Compare two local Financial Messaging receipts and read a separate outgoing recovery result.
AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation
LICENCE:
MIT
-->

# Retry a local message and compare the receipts

The inbox journal saves a message and its receipt in one database
transaction. A **transaction** applies its related changes together.
If a reply is lost after the transaction commits, the sender may
repeat the request. The receiver uses the stored identity to return
the earlier receipt.

~~~text
First run  -> same local message -> save receipt
Second run -> same local message -> return the saved receipt
~~~

## 1. Run the inbox example twice

Build the programs in [Find the installed messaging example](find-the-installed-messaging-example.md)
first. The inbox example needs an SDK with SQLite support. Stay in
the same practice folder and use a new database filename. If
`inbox-practice-01.sqlite3` already exists, choose `02` for both
commands so the first run starts with an empty journal.

### PowerShell

~~~powershell
& './build/messaging-practice/financial-inbox-example.exe' './build/messaging-practice/inbox-practice-01.sqlite3'
& './build/messaging-practice/financial-inbox-example.exe' './build/messaging-practice/inbox-practice-01.sqlite3'
~~~

### Bash

~~~bash
./build/messaging-practice/financial-inbox-example ./build/messaging-practice/inbox-practice-01.sqlite3
./build/messaging-practice/financial-inbox-example ./build/messaging-practice/inbox-practice-01.sqlite3
~~~

Copy the two lines beginning with `Receipt:` and compare them.
The 64 hexadecimal characters should match. On the first run the
replay classification should be `0`, meaning newly recorded. On the
second it should be `1`, meaning the same message was already on file.

| Run | Expected replay classification | Expected receipt |
| --- | --- | --- |
| First | `0` | One new receipt |
| Second | `1` | The same receipt |

If the first run shows `1`, the database already contains the example
message. If a receipt was committed but the report could not be
printed, run the same command against the same file to recover the
receipt. A successful print and a committed receipt are two observations.

## 2. Read the outgoing report

Use the other program from the same build. It creates its own
synthetic record in memory.

<!-- The earlier label also named an inbox command. Identify the outgoing example in the heading.
### PowerShell
-->
### Read the outbox in PowerShell

~~~powershell
& './build/messaging-practice/financial-outbox-example.exe'
~~~

<!-- The earlier label also named an inbox command. Identify the outgoing example in the heading.
### Bash
-->
### Read the outbox in Bash

~~~bash
./build/messaging-practice/financial-outbox-example
~~~

Look for these lines in its report.

~~~text
Ambiguous outcome: manual-review
Automatic retry after ambiguity: no
~~~

When a sender cannot tell whether a request reached its destination,
the example stops for review. Its report shows zero network requests
and zero financial postings. The inbox exercise also uses only local
data.

**Recap.** Repeat a known example with the same inputs to compare
receipts. An uncertain delivery needs its own evidence before another
send.

[Previous · Find the installed messaging example](find-the-installed-messaging-example.md) · [Course contents](../../../../courses/framework-and-finance/data-and-messaging/index.html) · [HTML edition](../../../../courses/framework-and-finance/data-and-messaging/lessons/retry-the-same-journal-message.html)
