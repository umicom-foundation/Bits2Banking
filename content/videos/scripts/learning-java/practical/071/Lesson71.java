/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/071/Lesson71.java
 *
 * PURPOSE:
 *   Position a caret under the reported column of a plain ASCII expression.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson71 {
    public static void main(String[] args) {
        String text = "a[(i])";
        var result = Brackets.check(text);
        System.out.println(text);
        if (result.column() != 0) {
            String spaces = " ".repeat(result.column() - 1);
            System.out.println(spaces + "^ " + result.message());
        } else {
            System.out.println("OK");
        }
    }
}
