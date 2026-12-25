/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/032/Lesson32.java
 *
 * PURPOSE:
 *   Create a revised row while retaining the earlier values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson32 {
    record Row(String name, int plan, int done) {}

    public static void main(String[] args) {
        var before = new Row("Write", 4, 3);
        var after = new Row(before.name(), before.plan(), 4);
        System.out.println("Before " + before.done());
        System.out.println("After " + after.done());
    }
}
