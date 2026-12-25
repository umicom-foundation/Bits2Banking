/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/149/Lesson149.java
 *
 * PURPOSE:
 *   Find lines shared by two lists.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson149 {
    public static void main(String[] args) {
        int[] a = {1, 3, 4}, b = {2, 3, 4};
        int i = 0, j = 0;
        while (i < a.length && j < b.length) {
            if (a[i] < b[j]) ++i;
            else if (b[j] < a[i]) ++j;
            else {
                System.out.println("Line " + a[i]);
                ++i;
                ++j;
            }
        }
    }
}
