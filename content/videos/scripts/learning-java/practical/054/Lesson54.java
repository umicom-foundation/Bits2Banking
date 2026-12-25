/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/054/Lesson54.java
 *
 * PURPOSE:
 *   Count displayed rows separately from all recorded changes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson54 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = List.of(
            new Row("Check", "added"), new Row("Read", "unchanged"),
            new Row("Save", "removed"), new Row("Write", "advanced")
        );
        boolean showAll = false;
        int shown = 0;
        int changes = 0;
        for (Row row : rows) {
            boolean changed = !row.status().equals("unchanged");
            if (changed) ++changes;
            if (showAll || changed) ++shown;
        }
        System.out.println("Shown " + shown + " of " + rows.size());
        System.out.println("Changes " + changes);
    }
}
