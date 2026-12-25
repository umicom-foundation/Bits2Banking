<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/04/script.md

PURPOSE:
  Record the example for Report one lookup outcome per trade ID · Calypso custom development.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development 04 · Report one lookup outcome per trade ID

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [LatestLookup.java](LatestLookup.java) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Draw one box for 42 and another for 43.
2. Write ABSENT in the second box, then overwrite only its contents with UNKNOWN.
3. Read the untouched list to recover the first outcome if you need to explain the change.

## 0:00–0:28 · Record

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Three attempts returned three outcomes. How many different trade identifiers did we check?

**Sammy.** Use the lookup results from lesson 03. One report counts attempts. A second report can keep the latest observation for each identifier. We need to label those reports carefully because they answer different questions.

## 0:28–1:13 · Repeat

![Record · 42 → FOUND. Repeat · 43 appears twice. Compare · 3 attempts, 2 IDs](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start a map whose key is the trade identifier. Its value is the latest lookup outcome.

**Sammy.** The second observation for forty-three replaces the first under the same key. Keep the original attempts for review.

**Sammy.** Count the original observations and the distinct keys separately. Read the latest outcome beside each identifier.

**Adam.** Does a later timeout erase the earlier evidence of an absent result?

**Sammy.** The earlier result is still in the list of attempts. Our summary deliberately answers what happened on the latest attempt. It cannot establish the present state of a live trade.

## 1:13–2:02 · Compare

![Calypso custom development example with the expected result](screen.svg)

*Show the original three entries beside two summary rows.*

**Adam.** How can the count stay at two when we add another observation?

**Sammy.** The identifier already has a place in the map. We update the value stored in that place.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Attempts 3
IDs 2
42 FOUND
43 UNKNOWN
```

**Adam.** What if the retry completes after the timeout?

**Sammy.** Swap the final two attempts so UNKNOWN comes before ABSENT. Keep the comma between the entries and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Attempts 3
IDs 2
42 FOUND
43 ABSENT
```

**Sammy.** Only the latest outcome for forty-three changes. Replacing an existing value in this insertion-ordered map leaves the key in its original position.

**Adam.** Can we rely on arrival order if events are delivered late?

**Sammy.** No. This example assumes observation order. A production feed needs a defined ordering rule and a way to recognise late observations.

**If the demonstration differs** · If both attempts for forty-three appear in the summary, make sure the last loop reads the map and that the key is the identifier alone.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
