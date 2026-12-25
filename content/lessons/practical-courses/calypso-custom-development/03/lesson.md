<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/03/lesson.md

PURPOSE:
  Guide the learner through Count completed and unresolved trade lookups · Calypso custom development.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development 03 · Count completed and unresolved trade lookups

**Continue this course** · [Next lesson · Report one lookup outcome per trade ID](../04/lesson.md)

[Video script](script.md) · [LookupTotals.java](LookupTotals.java) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**A report lists three requests and one matching trade. Can we call the other two missing?**

Use the three outcomes from our Java lookup exercise. A completed search can return a trade or find nothing. A timeout leaves the result open. We need separate counts to explain the report.

## 1. Before you run it

![Classify · 42 → found. Separate · 43 → no match. Set aside · timeout → unknown](trace.svg)

1. **Classify.** The practice repository returns a trade in GBP for identifier forty-two.
2. **Separate.** The lookup completes without a trade. Record this as a completed request.
3. **Set aside.** The third request times out. We cannot infer whether the trade exists from that response.

**Why request the same identifier twice?**

We are counting attempts. The two searches for forty-three demonstrate how one identifier can have different request outcomes.

## 2. Try it on your computer

Save `LookupTotals.java`. From the same folder run `java LookupTotals.java` with JDK 21. This is a local adapter exercise. The interface and sample data are teaching code independent of the Calypso SDK.

```java
import java.util.concurrent.TimeoutException;

public class LookupTotals {
    record Trade(long id, String currency) {}
    interface Repository {
        Trade find(long id) throws TimeoutException;
    }
    enum Result { FOUND, ABSENT, UNKNOWN }
    static Result lookup(Repository repo, long id) {
        try {
            return repo.find(id) == null ? Result.ABSENT : Result.FOUND;
        } catch (TimeoutException ex) {
            return Result.UNKNOWN;
        }
    }
    public static void main(String[] args) {
        Repository data = id -> id == 42 ? new Trade(id, "GBP") : null;
        Repository timed = id -> { throw new TimeoutException(); };
        Result[] results = {
            lookup(data, 42), lookup(data, 43), lookup(timed, 43)
        };
        int found = 0, absent = 0, unknown = 0;
        for (Result result : results) {
            switch (result) {
                case FOUND -> found++;
                case ABSENT -> absent++;
                case UNKNOWN -> unknown++;
            }
        }
        System.out.println("Completed " + (found + absent));
        System.out.println("Found " + found + "  Absent " + absent);
        System.out.println("Unknown " + unknown);
    }
}
```

**Should a timeout increase the absent count?**

No. We can only count an absence after the repository has answered the lookup.

### Trace the three calls

1. Follow the first call into `data`. The identifier is 42, so the repository returns a trade. The lookup method classifies it as FOUND.
2. For the second call the repository returns null. The method reaches ABSENT without throwing an exception.
3. For the last call the timeout interrupts the normal return. Follow the catch block to UNKNOWN and check that just one counter increases per attempt.

![Calypso custom development example with the expected result](screen.svg)

### Expected result

```text
Completed 2
Found 1  Absent 1
Unknown 1
```

## 3. What changes if the last request finishes?

Replace `lookup(timed, 43)` with `lookup(data, 43)` and rerun the file.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Completed 3
Found 1  Absent 2
Unknown 0
```

Both requests for forty-three now complete without a match. We have two absent results for a single identifier. The report counts requests, so that distinction matters.

### If your result differs

If your totals exceed three, check whether you added the completed subtotal to the categories that already make it up.

## 4. Check your understanding

Which two counts must add up to the total attempts?

**Worked answer.** Completed and unknown. Found and absent are the breakdown of completed requests.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
