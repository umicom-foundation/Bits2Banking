/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/052/Lesson52.java
 *
 * PURPOSE:
 *   Select a second collection while preserving the original rows.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;
import java.util.ArrayList;
import java.util.function.Predicate;

public class Lesson52 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = List.of(
            new Row("Check", "added"), new Row("Read", "unchanged"),
            new Row("Save", "removed"), new Row("Write", "advanced")
        );
        var visible = new ArrayList<Row>();
        Predicate<Row> changed = r -> !r.status().equals("unchanged");
        for (Row row : rows) {
            if (changed.test(row)) visible.add(row);
        }
        for (Row row : visible) System.out.println(row.name());
        System.out.println("Original " + rows.size());
    }
}
