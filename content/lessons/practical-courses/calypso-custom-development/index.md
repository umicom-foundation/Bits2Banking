<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/index.md

PURPOSE:
  Guide the learner through Calypso custom development. Handle an absent trade at the Java boundary.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development · Handle an absent trade at the Java boundary

**Continue this course** · [Next lesson · Distinguish an absent trade from a timeout](02/lesson.md)

[03 · Count completed and unresolved trade lookups](03/lesson.md) · [Video script 03](03/script.md)

[04 · Report one lookup outcome per trade ID](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · A Java port and a fake repository](../../09-treasury-tms-calypso/introduction-to-calypso-api-development/02-a-java-port-and-a-fake-repository.md)

**What should a lookup return when the requested identifier is missing?**

A Java interface lets us describe the lookup our application needs. A test double supplies known answers while we develop the calling code. We’ll use the local course’s trade 42 and its GBP currency. No Calypso installation is involved.

## 1. Follow the code

1. **Define the contract.** Read the method from left to right. It accepts an identifier and returns a short trade summary. In this exercise a missing entry is represented by null.
2. **Supply a known result.** Follow the lambda assigned to the repository. Only identifier 42 has a matching summary. Everything else follows the other branch.
3. **Check before use.** Read the result once. Check for a missing summary before asking it for the currency. Keep the missing outcome visible to the caller.

![Define the contract · findById(long). Supply a known result · 42 → GBP. Check before use · null → No match](trace.svg)

**Would I call a live Calypso server this way?**

This interface belongs to the exercise. A real adapter needs the approved SDK and your version’s documentation. It must distinguish a completed search with no result from an unavailable service or a failed request.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
GBP
```

## 3. Change one thing

Keep the code and run `java Lookup.java 43`.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
No match
```

The second identifier takes the null branch. The conditional expression evaluates only the selected result, so the program never calls a method on the missing summary.

### If your answer is different

If Java reports a missing array element, include the numeric argument after the filename. If parsing fails, type digits only.

## 4. Make an absence check repeatable

Run the lookup for 42, then 43, then 42 again. Record the text on each line. Decide which outcomes a later SDK adapter must distinguish.

**Worked answer.** Expect GBP, No match and GBP. The fake has no changing state. A live adapter also needs a separate failure path for an unavailable service.

### Check your understanding

Should a timeout become No match?

**Answer.** Keep it separate. A timeout gives no reliable answer about the presence of the record.

[Previous · Vector databases](../vector-databases/index.md) · [Course directory](../index.md)
