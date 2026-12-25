/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/058/Lesson58.java
 *
 * PURPOSE:
 *   Compare a printed summary with a count calculated from the rows.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson58 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = List.of(
            new Row("Check", "added"), new Row("Read", "unchanged"),
            new Row("Save", "removed"), new Row("Write", "advanced")
        );
        String footer = "Changes 3";
        int count = 0;
        for (Row row : rows) {
            if (!row.status().equals("unchanged")) ++count;
        }
        String expected = "Changes " + count;
        if (!footer.equals(expected)) {
            System.err.println("Expected " + expected);
            System.exit(1);
        }
        System.out.println("Summary matches");
    }
}
