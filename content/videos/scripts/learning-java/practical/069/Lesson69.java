/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/069/Lesson69.java
 *
 * PURPOSE:
 *   Use a reusable checker to report the first bracket fault.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson69 {
    public static void main(String[] args) {
        var result = Brackets.check("([)]");
        if (result.column() != 0) {
            System.out.print("Column " + result.column() + " ");
        }
        System.out.println(result.message());
    }
}
