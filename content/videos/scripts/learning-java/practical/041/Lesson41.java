/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/041/Lesson41.java
 *
 * PURPOSE:
 *   Convert a complete line into a named pair of counts.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson41 {
    record Counts(int plan, int done) {}

    record Row(String name, Counts counts) {}

    static Row parse(String line) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()
                || !fields[1].matches("[0-9]{1,3}")
                || !fields[2].matches("[0-9]{1,3}")) {
            throw new IllegalArgumentException("invalid row");
        }
        int plan = Integer.parseInt(fields[1]);
        int done = Integer.parseInt(fields[2]);
        if (done > plan) {
            throw new IllegalArgumentException("invalid row");
        }
        return new Row(fields[0], new Counts(plan, done));
    }

    public static void main(String[] args) {
        String[] lines = {"Read|4|4", "Save|4|", "Write|4|5"};
        for (String line : lines) {
            try {
                Row row = parse(line);
                System.out.println(row.name() + " " + row.counts().done());
            } catch (IllegalArgumentException error) {
                System.out.println(error.getMessage());
            }
        }
    }
}
