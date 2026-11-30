<!--
Umicom Bits2Banking
File: content/lessons/04-web/building-umicom-framework-in-java/02-dispatch-and-test-a-request.md

PURPOSE:
Explain exact route dispatch and demonstrate repeatable checks for missing, refused and duplicate routes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Dispatch a request and test the result

[Course contents](index.md) · [Previous: Set up the router project](01-set-up-the-router-project.md)

Open `Router.java` from the first lesson. A **map** stores values by key. This router starts with a map keyed by path. Each path leads to another map keyed by method. A **record** holds the response fields so the terminal program and tests can read them without examining printed text.

## 1. Follow a request through the router

**Dispatch** means choosing and calling a handler. For `GET /learning/receipts/68`, first find the path. Then look for `GET` in that path's method map.

```text
method + path
      |
      v
Is the path registered? --- no ---> 404
      | yes
      v
Is the method registered? - no ---> 405 and allowed methods
      | yes
      v
Call the handler -----------> response from the application
```

The order matters. When `POST /learning/receipts/60` arrives, the path is missing, so the router returns `404`. When `POST /learning/receipts/68` arrives, the path exists for `GET`, so the router returns `405` and reports which methods are available. The terminal prints the value a real HTTP server would put in its `Allow` header.

```text
Find the methods registered for path.
If the path is missing, return 404.
Find the handler registered for method.
If the handler is missing, return 405 with the available methods.
Call the handler and return its response.
```

In Java, `routes.get(path)` performs the first lookup. The handler's `handle()` method provides the response chosen by the application. The route considers the method and path exactly as supplied. Enter a path such as `/learning/receipts/68` without a query string or host name.

## 2. Try the two failure paths

Run these commands in PowerShell or Bash from your practice folder.

```text
java -cp out ReceiptPortal GET /learning/receipts/60
java -cp out ReceiptPortal POST /learning/receipts/68
```

```text
Expected terminal output
404 Path not found
405 Method not allowed
Allow: GET
```

The two status numbers are part of the response object. The example command prints them as text. The test will check the actual object.

## 3. Run the repeatable checks

Save [RouterChecks.java](../../../labs/java-framework-routing/RouterChecks.java) beside the two files from the first lesson. Recompile every source so the tests see any changes you made.

PowerShell

```powershell
javac --release 21 -d out Router.java ReceiptPortal.java RouterChecks.java
java -cp out RouterChecks
```

Bash

```bash
javac --release 21 -d out Router.java ReceiptPortal.java RouterChecks.java
java -cp out RouterChecks
```

```text
Expected terminal output
All nine route cases passed.
```

The checks cover the four receipts, responses for a missing path or method, duplicate registration and the order of allowed methods. The duplicate check tries to replace the handler for receipt `68`. Registration should throw an exception before the old handler is changed. The check asks for receipt `68` again to make sure the old result still works.

If a check fails, it reports the method, path, expected record and actual record. Re-read the relevant branch in `Router.java`, correct it and compile again. For practice, change one expected position in `RouterChecks.java`, observe the failure, then restore the expected value and run the checks again.

## Compare the next layer

The [receipt lookup lab](../../../courses/automated-testing-with-umicom/lessons/19-test-a-receipt-lookup.html) uses the same receipt numbers and positions in pseudocode, C, Java, Umicom C, Python and RV64 Assembly. That lab checks the lookup rule. The router checks use the same fixture to check which reply reaches the caller.

[Continue with the Spring receipt endpoint](../learning-spring-framework/03-test-a-receipt-endpoint.md) to see how Spring connects a browser request to a handler and how a unit test can call the Java rule directly. [Course contents](index.md)
