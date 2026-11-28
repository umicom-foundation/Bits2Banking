<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/share-a-small-record.md

PURPOSE:
Pass a course record between tools.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Pass a course record between tools

A course record might contain a title and a count. Use invented examples on your own computer. Some steps use an existing local project in the language being studied.

## Read a named number

**JSON**

JSON gives each field a name so programs can read the same record consistently. Quoted text can name a course. A number without quotes can be used directly in arithmetic.

1. Save the example as progress.json.
2. Find the course name, then change the numeric count from 2 to 3.

```text
{"course":"GTK","completed":2}
```

**What happens.** The new record still names GTK and contains the number 3. The quotes separate text from a number.

**A second example.** Add "level": "beginner" as another field in the record. Check the JSON and read the completed count again.

**What changes.** The new field is text. The existing numeric count can still be read through completed.

In the full library, continue with [Read a statement as JSON](../../04-web/practical-web-and-data-foundations/01-read-a-statement-as-json.md).

## Match the start and end of a field

**XML**

An XML element marks the beginning and end of a field. The closing tag repeats the opening name with a slash. Keeping the names paired preserves the structure of the record.

1. Save the sample as progress.xml and open it with a browser that displays XML.
2. Change the text GTK to C.

```text
<progress><course>GTK</course><completed>2</completed></progress>
```

**What happens.** The course text changes while the completed field stays 2. The start tag course and its matching end tag enclose just the name.

**A second example.** Add `<level>beginner</level>` inside the record. Keep the course name and completed count in their own elements.

**What changes.** The record has three named fields. Each opening tag has its own matching closing tag.

In the full library, continue with [Read and repair an XML document](../../04-web/learning-xml/01-read-and-repair-a-document.md).

## Catch a text value in a numeric field

**TypeScript**

A type annotation describes the shape a record should have. A field declared as a number can support arithmetic. Giving it a string instead lets the checker point to the mismatch.

1. In a TypeScript editor paste the example, then replace the number 2 with the quoted text "two".

```text
type Progress = { course: string; completed: number };
const entry: Progress = { course: "GTK", completed: 2 };
```

**What happens.** The original assignment matches the type. The editor flags the second assignment because completed requires a number.

**A second example.** Restore the numeric value, then try a record that leaves out the required completed field.

**What changes.** The type checker reports the missing field. Adding completed: 0 describes a valid record with zero exercises.

In the full library, continue with [Check a record with TypeScript](../../04-web/practical-web-and-data-foundations/03-check-a-record-with-typescript.md).

## Read the record from a file

**Node.js**

Node.js can read a file and use its content in a program. Reading the JSON text is one step. Parsing that text turns the named fields into values the program can use.

1. Put progress.json from the JSON exercise and read.cjs in the same folder.
2. Put the code below in read.cjs.
3. In that folder run node read.cjs.

```text
const fs = require("node:fs");
const row = JSON.parse(fs.readFileSync("progress.json", "utf8"));
console.log(row.course, row.completed);
```

**What happens.** Using the original record prints GTK 2. If the file cannot be found, check the folder where you ran the command.

**A second example.** Change only the course name in the saved JSON. Run the same Node.js command again.

**What changes.** The printed name changes while the count stays the same. The program reads its input afresh when it runs.

In the full library, continue with [Check a local report](../../04-web/nodejs-native-reporting/01-check-a-local-report.md).

## Print the completed field

**PHP**

A PHP associative array keeps values under keys. Looking up the completed key selects the count. Choosing another key can retrieve the course name from the very same record.

1. Save the code as progress.php in a practice folder.
2. With the PHP command installed, run php progress.php.

```text
<?php
$row = ["course" => "GTK", "completed" => 2];
echo $row["completed"], PHP_EOL;
```

**What happens.** The command prints 2. Change the last lookup to course and it prints GTK. The brackets select one field from the record.

**A second example.** Leave the JSON alone. Read both fields and place a space between them with echo.

**What changes.** With the original practice record the line reads GTK 2. The space separates the title and number.

In the full library, continue with [Validation and HTML output](../../04-web/learning-php/02-validation-and-html-output.md).

## Make a view return the count

**Django**

A route connects a web address to a view. The view receives a request and returns a response. Keeping those jobs separate lets you change a message without changing the address.

1. In an existing Django application, add the function below to views.py.
2. In its URL configuration import the function and register path("count/", count).
3. Open that local route.

```text
from django.http import HttpResponse

def count(request):
    return HttpResponse("Completed exercises: 2")
```

**What happens.** The response body reads Completed exercises: 2. Editing the route changes which address selects the function. Editing the quoted text changes the response.

**A second example.** Write down the URL for the view. Change only the returned text, then visit the same URL again.

**What changes.** The address selects the same view. Its response body displays the changed words.

In the full library, continue with [Read an HTTP request and response](../../04-web/learning-web-servers/02-read-an-http-exchange.md).

## Recognise a Classic ASP response

**ASP**

Classic ASP pages can contain instructions that a server evaluates. The browser receives the resulting text. You can follow a small arithmetic expression on paper to understand an older page.

1. Read the example as an excerpt from count.asp in a Classic ASP application.
2. Trace what is sent to the browser.
3. Change 2 to 4 on paper.

```text
<% Dim completed
completed = 2
Response.Write completed + 1
%>
```

**What happens.** The original response contains 3. The edited version contains 5. The server performs the addition before sending the result.

**A second example.** On paper replace the two small numbers in the Classic ASP calculation with 3 and 4. Predict the response.

**What changes.** The response contains 7. The server evaluates the expression before the browser displays it.

In the full library, continue with [Read an HTTP request and response](../../04-web/learning-web-servers/02-read-an-http-exchange.md).

[Open the browser edition](../../../courses/projects/share-a-small-record.html) · [Choose another written tutorial](index.md)
