<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/script.md

PURPOSE:
  Record a demonstration for Calypso custom development. Handle an absent trade at the Java boundary.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Handle an absent trade at the Java boundary · Calypso custom development

**Continue this course** · [Next script · Distinguish an absent trade from a timeout](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [Lookup.java](Lookup.java).

Save as `Lookup.java` with JDK 21 available. Open PowerShell or Bash in its folder. Enter `java Lookup.java 42`. Java runs the source file directly. Supply one whole number for this exercise.

```java
public class Lookup {
    record TradeSummary(long id, String currency) {}
    interface Repository {
        TradeSummary findById(long id);
    }
    public static void main(String[] args) {
        Repository repo = id -> id == 42
            ? new TradeSummary(42, "GBP") : null;
        long key = Long.parseLong(args[0]);
        TradeSummary row = repo.findById(key);
        System.out.println(row == null
            ? "No match" : row.currency());
    }
}
```

## 0:00–0:28 · Define the contract

*Show the question on @image1. Keep the answer out of view.*

**Islam.** What should a lookup return when the requested identifier is missing?

**Sammy.** A Java interface lets us describe the lookup our application needs. A test double supplies known answers while we develop the calling code. We’ll use the local course’s trade 42 and its GBP currency. No Calypso installation is involved.

## 0:28–1:20 · Supply a known result

![Define the contract · findById(long). Supply a known result · 42 → GBP. Check before use · null → No match](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Read the method from left to right. It accepts an identifier and returns a short trade summary. In this exercise a missing entry is represented by null.

**Sammy.** Follow the lambda assigned to the repository. Only identifier 42 has a matching summary. Everything else follows the other branch.

**Sammy.** Read the result once. Check for a missing summary before asking it for the currency. Keep the missing outcome visible to the caller.

**Islam.** Would I call a live Calypso server this way?

**Sammy.** This interface belongs to the exercise. A real adapter needs the approved SDK and your version’s documentation. It must distinguish a completed search with no result from an unavailable service or a failed request.

## 1:20–1:58 · Check before use

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
GBP
```

**Islam.** We’ve seen a match. What will the caller get for an identifier that’s missing?

**Sammy.** Keep the code and run `java Lookup.java 43`.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
No match
```

**Sammy.** The second identifier takes the null branch. The conditional expression evaluates only the selected result, so the program never calls a method on the missing summary.

**Islam.** Should a timeout become No match?

**Sammy.** Keep it separate. A timeout gives no reliable answer about the presence of the record.

**Sammy.** If Java reports a missing array element, include the numeric argument after the filename. If parsing fails, type digits only.

[Return to the lesson](index.md)
