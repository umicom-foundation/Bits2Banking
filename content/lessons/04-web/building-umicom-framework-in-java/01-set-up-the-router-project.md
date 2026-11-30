<!--
Umicom Bits2Banking
File: content/lessons/04-web/building-umicom-framework-in-java/01-set-up-the-router-project.md

PURPOSE:
Prepare a local JDK 21 project and explain how an application supplies a route handler.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the router project

[Course contents](index.md)

A route connects a **method** and a **path** to a **handler**. The method describes what a client is asking to do. Here, `GET` means read. The path names what the client wants. A handler is the code that produces the reply. In this example, the handler for `GET /learning/receipts/68` returns the receipt number and its position in a practice list.

A web server would read the method and path from a network request. You will pass them from a terminal so you can follow what the router does without a server.

## 1. Check Java and open a practice folder

If the tools are missing, follow [Set up Java on your computer](../../03-native-code/learning-java/foundations/01-set-up-java.md). Open PowerShell or Bash and work through the commands for your terminal.

PowerShell

```powershell
java -version
javac -version
$practice = Join-Path $HOME 'bits2banking-java-router'
New-Item -ItemType Directory -Path $practice -Force | Out-Null
Set-Location -LiteralPath $practice
Get-Location
```

Bash

```bash
java -version
javac -version
mkdir -p "$HOME/bits2banking-java-router"
cd "$HOME/bits2banking-java-router"
pwd
```

The Java tools should report version 21 and the last command should show your practice folder. `javac` compiles Java source into class files. `java` runs those files.

## 2. Save the two source files

Open [Router.java](../../../labs/java-framework-routing/Router.java) and [ReceiptPortal.java](../../../labs/java-framework-routing/ReceiptPortal.java). Save or copy both files into the practice folder with those exact names. If your editor normally adds `.txt`, check the actual names before compiling.

Open `ReceiptPortal.java`. The practice receipt numbers are `17`, `43`, `68` and `92`. Each number gets a path ending in that receipt number. Java counts array positions from zero. That puts `68` at position `2`.

```java
router.register("GET", PREFIX + receipt,
    () -> new Router.Response(200, "Receipt " + receipt + " at position " + position, ""));
```

The text before the arrow is the handler's input list. It is empty here because the handler already has the receipt number and position from the enclosing loop. The part after the arrow produces the response when the router calls the handler. Its three fields are the status, the response text and the allowed methods. Status `200` means the lookup succeeded. The empty last field means there is no list of allowed methods to print for this response.

## 3. Compile and try the route

PowerShell

```powershell
New-Item -ItemType Directory -Path out -Force | Out-Null
javac --release 21 -d out Router.java ReceiptPortal.java
java -cp out ReceiptPortal GET /learning/receipts/68
```

Bash

```bash
mkdir -p out
javac --release 21 -d out Router.java ReceiptPortal.java
java -cp out ReceiptPortal GET /learning/receipts/68
```

The option `-d out` writes class files into the `out` folder. The option `-cp out` tells Java where to find them. Stop and read the first diagnostic if compilation fails. A missing `ReceiptPortal` class usually means the compile step failed or the terminal is in a different folder.

```text
Expected terminal output
200 Receipt 68 at position 2
```

Try the command again with `92`. You should see position `3`. The application supplied both pieces of data. The reusable router chose which handler to call. Keep the files for the next lesson.

[Next: Dispatch a request and test the result](02-dispatch-and-test-a-request.md)
