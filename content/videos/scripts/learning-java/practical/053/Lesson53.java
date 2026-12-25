/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/053/Lesson53.java
 *
 * PURPOSE:
 *   Order status labels and break ties by name.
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
import java.util.Comparator;

public class Lesson53 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row("Write", "added"), new Row("Read", "unchanged"),
            new Row("Check", "added"), new Row("Save", "removed")
        ));
        rows.sort(Comparator.comparing(Row::status).thenComparing(Row::name));
        for (Row row : rows) {
            System.out.println(row.status() + " " + row.name());
        }
    }
}
