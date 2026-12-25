<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/calypso-custom-development/03/script.md

PURPOSE:
  Record the example for Count completed and unresolved trade lookups · Calypso custom development.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calypso custom development 03 · Count completed and unresolved trade lookups

**Continue this course** · [Next script · Report one lookup outcome per trade ID](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [LookupTotals.java](LookupTotals.java) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Classify

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** A report lists three requests and one matching trade. Can we call the other two missing?

**Sammy.** Use the three outcomes from our Java lookup exercise. A completed search can return a trade or find nothing. A timeout leaves the result open. We need separate counts to explain the report.

## 0:28–1:13 · Separate

![Classify · 42 → found. Separate · 43 → no match. Set aside · timeout → unknown](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The practice repository returns a trade in GBP for identifier forty-two.

**Sammy.** The lookup completes without a trade. Record this as a completed request.

**Sammy.** The third request times out. We cannot infer whether the trade exists from that response.

**Sara.** Why request the same identifier twice?

**Sammy.** We are counting attempts. The two searches for forty-three demonstrate how one identifier can have different request outcomes.

## 1:13–2:02 · Set aside

![Calypso custom development example with the expected result](screen.svg)

*Draw a bracket around the two completed categories. Leave the timeout outside it.*

**Sara.** Should a timeout increase the absent count?

**Sammy.** No. We can only count an absence after the repository has answered the lookup.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Completed 2
Found 1  Absent 1
Unknown 1
```

**Sara.** What changes if the last request finishes?

**Sammy.** Replace `lookup(timed, 43)` with `lookup(data, 43)` and rerun the file.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Completed 3
Found 1  Absent 2
Unknown 0
```

**Sammy.** Both requests for forty-three now complete without a match. We have two absent results for a single identifier. The report counts requests, so that distinction matters.

**Sara.** Which two counts must add up to the total attempts?

**Sammy.** Completed and unknown. Found and absent are the breakdown of completed requests.

**If the demonstration differs** · If your totals exceed three, check whether you added the completed subtotal to the categories that already make it up.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
