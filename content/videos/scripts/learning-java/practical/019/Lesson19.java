/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/019/Lesson19.java
 *
 * PURPOSE:
 *   Order a mutable list by one integer field in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

public class Lesson19 {
    record Row(String name, int left) {}

    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row("Read", 1), new Row("Write", 3), new Row("Save", 1)));
        rows.sort(Comparator.comparingInt(Row::left).reversed());
        for (Row r : rows) {
            System.out.println(r.name() + " " + r.left());
        }
    }
}
