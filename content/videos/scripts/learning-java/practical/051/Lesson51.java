/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/051/Lesson51.java
 *
 * PURPOSE:
 *   Decide whether to display a row without changing it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson51 {
    record Row(String name, String status) {}
    enum Mode { ALL, CHANGES }

    static boolean show(Row row, Mode mode) {
        return mode == Mode.ALL || !row.status().equals("unchanged");
    }

    public static void main(String[] args) {
        var row = new Row("Read", "unchanged");
        System.out.println(show(row, Mode.ALL) ? "Show" : "Hide");
        System.out.println(show(row, Mode.CHANGES) ? "Show" : "Hide");
    }
}
