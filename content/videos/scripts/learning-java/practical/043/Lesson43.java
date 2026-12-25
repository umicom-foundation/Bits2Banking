/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/043/Lesson43.java
 *
 * PURPOSE:
 *   Use a comparison rule from a separate source file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson43 {
    public static void main(String[] args) {
        var before = new Changes.Counts(4, 3);
        var after = new Changes.Counts(4, 4);
        System.out.println(Changes.classify(before, after));
    }
}
