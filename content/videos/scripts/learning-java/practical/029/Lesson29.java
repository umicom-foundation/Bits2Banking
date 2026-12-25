/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/029/Lesson29.java
 *
 * PURPOSE:
 *   Keep the three fields of a progress row together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson29 {
    record Row(String name, int plan, int done) {}

    public static void main(String[] args) {
        Row row = new Row("Write", 4, 3);
        System.out.println(row.name());
        System.out.println("Plan " + row.plan());
        System.out.println("Done " + row.done());
    }
}
