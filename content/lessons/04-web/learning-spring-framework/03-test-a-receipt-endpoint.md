<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-spring-framework/03-test-a-receipt-endpoint.md

PURPOSE:
Teach how to separate a Java lookup rule from its Spring HTTP endpoint and test both locally.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a receipt endpoint

[Course contents](index.md) · [Previous: Supply a service through a constructor](02-supply-a-service-through-a-constructor.md)

Keep the Spring project from the previous lesson open. You will add a receipt lookup, test the lookup on its own, then check the response in a browser. The example uses four practice receipt numbers in ascending order: `17`, `43`, `68` and `92`. In Java the first position in an array is `0`, so receipt `68` is at position `2`.

```text
Unit test ------------------> ReceiptIndex
Browser --> Spring controller --> ReceiptIndex
```

A **unit test** calls the receipt rule directly. The browser check also goes through Spring, which has to recognise the URL, supply the service and send an HTTP response. If the first check works and the second fails, look at the controller and application setup first.

## 1. Check the project tools

Open a terminal in the project folder containing `pom.xml`. Run the commands for your terminal. The Maven Wrapper uses the version configured by this project.

PowerShell:

```powershell
java -version
.\mvnw.cmd -v
```

Bash:

```bash
java -version
./mvnw -v
```

Both commands should display version information. If `java` is missing, return to [the Java course](../../../courses/learning-java/index.html) for setup. If you see a missing-wrapper message, check the current folder and the files from [the first Spring lesson](01-a-java-web-request.md).

## 2. Write the lookup

Create `src/main/java/org/umicom/learning/ReceiptIndex.java` alongside the files from the previous lesson.

```java
package org.umicom.learning;

import java.util.Arrays;
import org.springframework.stereotype.Service;

@Service
public class ReceiptIndex {
    private static final int[] NUMBERS = {17, 43, 68, 92};

    public int position(int number) {
        int result = Arrays.binarySearch(NUMBERS, number);
        return result >= 0 ? result : -1;
    }
}
```

`Arrays.binarySearch` finds a value in a sorted array. For a missing value, it returns a negative number that encodes where the value could be inserted. The receipt rule gives callers a simpler result: `-1` always means missing. Spring uses `@Service` to find and supply the class. A unit test can still call its method directly.

## 3. Check the rule first

Open `pom.xml` and look for `spring-boot-starter-test` in `<dependencies>`. If it is missing, add this entry inside the existing `<dependencies>` element. The Spring Boot project from the first lesson manages its version.

```xml
<dependency>
    <groupId>org.springframework.boot</groupId>
    <artifactId>spring-boot-starter-test</artifactId>
    <scope>test</scope>
</dependency>
```

Create `src/test/java/org/umicom/learning/ReceiptIndexTest.java`. `assertEquals` takes the expected value first, then the result to check.

```java
package org.umicom.learning;

import org.junit.jupiter.api.Test;
import static org.junit.jupiter.api.Assertions.assertEquals;

class ReceiptIndexTest {
    private final ReceiptIndex receipts = new ReceiptIndex();

    @Test
    void findsReceipt68AtPosition2() {
        assertEquals(2, receipts.position(68));
    }

    @Test
    void reportsMissingReceipt() {
        assertEquals(-1, receipts.position(50));
    }
}
```

Run the two checks in PowerShell or Bash. The `-Dtest` option selects this test class from the project.

```powershell
.\mvnw.cmd '-Dtest=ReceiptIndexTest' test
```

```bash
./mvnw -Dtest=ReceiptIndexTest test
```

Look for `Tests run: 2, Failures: 0, Errors: 0` beside `ReceiptIndexTest`. If Maven reports zero tests, check the file path, class name and `org.junit.jupiter.api.Test` import.

## 4. Connect the local endpoint

Create `src/main/java/org/umicom/learning/ReceiptController.java`. The URL contains a receipt number, which Spring converts into the `int` parameter. The controller takes the result of the lookup and decides what to send back.

```java
package org.umicom.learning;

import org.springframework.http.HttpStatus;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.PathVariable;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.server.ResponseStatusException;

@RestController
public class ReceiptController {
    private final ReceiptIndex receipts;

    public ReceiptController(ReceiptIndex receipts) {
        this.receipts = receipts;
    }

    @GetMapping("/learning/receipts/{number}")
    public String show(@PathVariable("number") int number) {
        int position = receipts.position(number);
        if (position < 0) {
            throw new ResponseStatusException(HttpStatus.NOT_FOUND);
        }
        return "Receipt " + number + " is at position " + position + ".";
    }
}
```

Start the practice server on your own computer. Keep the terminal open while you check the result, then press Ctrl+C to stop it.

```powershell
.\mvnw.cmd spring-boot:run '-Dspring-boot.run.arguments=--server.address=127.0.0.1 --server.port=8080'
```

```bash
./mvnw spring-boot:run '-Dspring-boot.run.arguments=--server.address=127.0.0.1 --server.port=8080'
```

Type `http://127.0.0.1:8080/learning/receipts/68` into your browser's address bar. The expected screen is shown below.

```text
Browser mock-up
+----------------------------------------------------------+
| http://127.0.0.1:8080/learning/receipts/68                 |
+----------------------------------------------------------+
| Receipt 68 is at position 2.                             |
+----------------------------------------------------------+
```

Change `68` to `50` and expect HTTP `404` because the receipt is missing. Change it to `abc` and expect HTTP `400` because Spring cannot convert the text to an integer. The layout of the error page can vary. If the successful URL also gives `404`, check that the controller is saved inside `org.umicom.learning` and that you restarted the project. If the terminal says port `8080` is in use, stop the old practice server or choose another port and use that same number in the browser.

## Compare and practise

Add a unit test for receipt `92` at position `3`. Then open the corresponding local URL and compare what the unit test proves with what the browser shows. In the [receipt lookup lab](../../../courses/automated-testing-with-umicom/lessons/19-test-a-receipt-lookup.html), compare the same four values and missing result in pseudocode, C, Java, Umicom C, Python and RV64 Assembly. [Follow the receipt through Laravel MVC](../learning-laravel/03-follow-a-receipt-through-mvc.md) to see how a PHP controller sends its result to a template.

[Course contents](index.md) · [Read this lesson as HTML](../../../courses/learning-spring-framework/lessons/03-test-a-receipt-endpoint.html)

[Next · Validate a release-check request](04-validate-a-release-check-request.md)
