/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/010/Lesson10.java
 *
 * PURPOSE:
 *   Demonstrate Call a static method twice in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
class Progress {
    static int remaining(int total, int done) {
        return total - done;
    }
}

public class Lesson10 {
    public static void main(String[] args) {
        System.out.println(Progress.remaining(4, 1));
        System.out.println(Progress.remaining(6, 6));
    }
}
