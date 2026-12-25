/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/142/Lesson142.java
 *
 * PURPOSE:
 *   Compare text without changing the original.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson142 {
    public static void main(String[] args) {
        String original = "Errors 2";
        var key = new StringBuilder();
        for (char ch : original.toCharArray()) {
            if (ch >= 'A' && ch <= 'Z') {
                ch = (char) (ch - 'A' + 'a');
            }
            key.append(ch);
        }
        System.out.println("Original " + original);
        System.out.println("Key " + key);
    }
}
