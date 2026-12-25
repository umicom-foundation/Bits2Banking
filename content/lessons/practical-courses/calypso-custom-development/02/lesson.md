<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/02/lesson.md

PURPOSE:
  Guide the learner through Distinguish an absent trade from a timeout · Calypso custom development.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development 02 · Distinguish an absent trade from a timeout

**Continue this course** · [Next lesson · Count completed and unresolved trade lookups](../03/lesson.md)

[Video script](script.md) · [LookupOutcome.java](LookupOutcome.java) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**If a lookup times out, can we say there was no trade?**

Keep the Java repository from the first exercise. We’ll add an explicit failure path. The application must distinguish a search that completed without a match from one that never returned an answer.

## 1. Before you run it

![Check the match · 42 → GBP. Check absence · 43 → No match. Interrupt the lookup · Unknown](trace.svg)

1. **Check the match.** The practice repository still returns the currency of trade forty-two. This establishes the ordinary success path.
2. **Check absence.** A completed lookup can return no row. The caller checks for null before reading the currency.
3. **Interrupt the lookup.** Simulate a timeout before the result is returned. Follow the exception to its handler. The caller now has no evidence about the row.

**Does the failure tell us something about the identifier?**

Only that we lack an answer. In this exercise even the known trade can time out. A real adapter must translate the documented outcomes of its installed SDK.

## 2. Try it on your computer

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

![Calypso custom development example with the expected result](screen.svg)

**Could I mark forty-two as missing when that call times out?**

The first run already showed why that would be misleading. The row was available. All we changed was the way the lookup completed.

### Expected result

```text
GBP
No match
```

## 3. Can we make just the first call time out?

Replace `report(data, 42)` with `report(timed, 42)`. Save and run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Unknown
No match
```

The identifier stayed the same. Changing the repository changed what the caller could establish. The second request still completed normally.

### If your result differs

If a timeout prints No match, check that the exception handler has its own outcome and never substitutes a null return.

## 4. Check your understanding

Does a timed-out submission prove that nothing happened?

**Worked answer.** No. The reply can be lost after an operation completes. The submission and its outcome need separate review.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
