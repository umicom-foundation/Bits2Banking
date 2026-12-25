<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/02/script.md

PURPOSE:
  Record the example for Distinguish an absent trade from a timeout · Calypso custom development.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development 02 · Distinguish an absent trade from a timeout

**Continue this course** · [Next script · Count completed and unresolved trade lookups](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [LookupOutcome.java](LookupOutcome.java) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `LookupOutcome.java` with JDK 21. Run `java LookupOutcome.java` from its directory. The two lookups use an in-memory test double. No live Calypso server is involved.

```java
import java.util.concurrent.TimeoutException;

public class LookupOutcome {
    record Trade(long id, String currency) {}
    interface Repository {
        Trade find(long id) throws TimeoutException;
    }
    static void report(Repository source, long id) {
        try {
            Trade t = source.find(id);
            System.out.println(t == null ? "No match" : t.currency());
        } catch (TimeoutException e) {
            System.out.println("Unknown");
        }
    }
    public static void main(String[] args) {
        Repository data = id -> id == 42 ? new Trade(id, "GBP") : null;
        Repository timed = id -> { throw new TimeoutException(); };
        report(data, 42);
        report(data, 43);
    }
}
```

## 0:00–0:28 · Check the match

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** If a lookup times out, can we say there was no trade?

**Sammy.** Keep the Java repository from the first exercise. We’ll add an explicit failure path. The application must distinguish a search that completed without a match from one that never returned an answer.

## 0:28–1:13 · Check absence

![Check the match · 42 → GBP. Check absence · 43 → No match. Interrupt the lookup · Unknown](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The practice repository still returns the currency of trade forty-two. This establishes the ordinary success path.

**Sammy.** A completed lookup can return no row. The caller checks for null before reading the currency.

**Sammy.** Simulate a timeout before the result is returned. Follow the exception to its handler. The caller now has no evidence about the row.

**Islam.** Does the failure tell us something about the identifier?

**Sammy.** Only that we lack an answer. In this exercise even the known trade can time out. A real adapter must translate the documented outcomes of its installed SDK.

## 1:13–1:53 · Interrupt the lookup

![Calypso custom development example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Keep the two original identifiers on screen as the first repository changes.*

**Islam.** Could I mark forty-two as missing when that call times out?

**Sammy.** The first run already showed why that would be misleading. The row was available. All we changed was the way the lookup completed.

```text
GBP
No match
```

**Islam.** Can we make just the first call time out?

**Sammy.** Replace `report(data, 42)` with `report(timed, 42)`. Save and run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Unknown
No match
```

**Sammy.** The identifier stayed the same. Changing the repository changed what the caller could establish. The second request still completed normally.

**Islam.** Does a timed-out submission prove that nothing happened?

**Sammy.** No. The reply can be lost after an operation completes. The submission and its outcome need separate review.

**If the demonstration differs** · If a timeout prints No match, check that the exception handler has its own outcome and never substitutes a null return.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
