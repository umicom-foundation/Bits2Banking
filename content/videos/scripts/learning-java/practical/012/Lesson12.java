/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/012/Lesson12.java
 *
 * PURPOSE:
 *   Demonstrate Keep valid rows visible in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
record Row(String name, int plan, int done) {}

public class Lesson12 {
    public static void main(String[] args) {
        Row[] rows = {new Row("Read", 4, 4), new Row("Write", 4, 3)};
        for (Row row : rows) {
            System.out.print(row.name() + ": ");
            if (row.done() < 0 || row.done() > row.plan()) {
                System.out.println("invalid");
                continue;
            }
            System.out.println(row.plan() - row.done());
        }
    }
}
