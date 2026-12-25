/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/004/Lesson04.java
 *
 * PURPOSE:
 *   Demonstrate Choose the type of a division in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.Locale;

public class Lesson04 {
    public static void main(String[] args) {
        int total = 22;
        double first = total / 3;
        double second = (double) total / 3;
        System.out.printf(Locale.ROOT, "%.2f and %.2f%n", first, second);
    }
}
