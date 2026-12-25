/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/021/Lesson21.java
 *
 * PURPOSE:
 *   A whole-string match for decimal digits in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson21 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    public static void main(String[] args) {
        String[] fields = {"004", "4x", "", "1000"};
        for (String field : fields) {
            int value = countOf(field);
            if (value < 0) System.out.println("invalid");
            else System.out.println(value);
        }
    }
}
