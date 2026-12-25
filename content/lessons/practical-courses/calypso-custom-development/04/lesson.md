<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/04/lesson.md

PURPOSE:
  Explain the worked example in Report one lookup outcome per trade ID · Calypso custom development.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development 04 · Report one lookup outcome per trade ID

[Video script](script.md) · [LatestLookup.java](LatestLookup.java) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Three attempts returned three outcomes. How many different trade identifiers did we check?**

Use the lookup results from lesson 03. One report counts attempts. A second report can keep the latest observation for each identifier. We need to label those reports carefully because they answer different questions.

## 1. Before you run it

![Record · 42 → FOUND. Repeat · 43 appears twice. Compare · 3 attempts, 2 IDs](trace.svg)

1. **Record.** Start a map whose key is the trade identifier. Its value is the latest lookup outcome.
2. **Repeat.** The second observation for forty-three replaces the first under the same key. Keep the original attempts for review.
3. **Compare.** Count the original observations and the distinct keys separately. Read the latest outcome beside each identifier.

**Does a later timeout erase the earlier evidence of an absent result?**

The earlier result is still in the list of attempts. Our summary deliberately answers what happened on the latest attempt. It cannot establish the present state of a live trade.

## 2. Try it on your computer

Save `LatestLookup.java`. With JDK 21 run `java LatestLookup.java` in its folder. We use the earlier local outcomes in observation order. This example has no vendor dependency or connection to a Calypso environment.

```java
import java.util.LinkedHashMap;
import java.util.List;

public class LatestLookup {
    enum Result { FOUND, ABSENT, UNKNOWN }
    record Attempt(long id, Result result) {}
    public static void main(String[] args) {
        var attempts = List.of(
            new Attempt(42, Result.FOUND),
            new Attempt(43, Result.ABSENT),
            new Attempt(43, Result.UNKNOWN));
        var latest = new LinkedHashMap<Long, Result>();
        for (var a : attempts) {
            latest.put(a.id(), a.result());
        }
        System.out.println("Attempts " + attempts.size());
        System.out.println("IDs " + latest.size());
        latest.forEach((id, result) ->
            System.out.println(id + " " + result));
    }
}
```

### Follow the example

1. Draw one box for 42 and another for 43.
2. Write ABSENT in the second box, then overwrite only its contents with UNKNOWN.
3. Read the untouched list to recover the first outcome if you need to explain the change.

**How can the count stay at two when we add another observation?**

The identifier already has a place in the map. We update the value stored in that place.

![Calypso custom development example with the expected result](screen.svg)

### Expected result

```text
Attempts 3
IDs 2
42 FOUND
43 UNKNOWN
```

## 3. What if the retry completes after the timeout?

Swap the final two attempts so UNKNOWN comes before ABSENT. Keep the comma between the entries and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Attempts 3
IDs 2
42 FOUND
43 ABSENT
```

Only the latest outcome for forty-three changes. Replacing an existing value in this insertion-ordered map leaves the key in its original position.

### If your result differs

If both attempts for forty-three appear in the summary, make sure the last loop reads the map and that the key is the identifier alone.

## 4. Check your understanding

Can we rely on arrival order if events are delivered late?

**Worked answer.** No. This example assumes observation order. A production feed needs a defined ordering rule and a way to recognise late observations.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
