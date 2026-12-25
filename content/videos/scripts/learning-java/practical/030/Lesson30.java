/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/030/Lesson30.java
 *
 * PURPOSE:
 *   Calculate the outstanding count from a row.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson30 {
    record Row(String name, int plan, int done) {
        int left() {
            return plan - done;
        }
    }

    public static void main(String[] args) {
        var write = new Row("Write", 4, 3);
        var read = new Row("Read", 4, 4);
        System.out.println(write.name() + " " + write.left());
        System.out.println(read.name() + " " + read.left());
    }
}
