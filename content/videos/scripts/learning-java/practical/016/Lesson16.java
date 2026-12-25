/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/016/Lesson16.java
 *
 * PURPOSE:
 *   Interpreting a search result in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson16 {
    public static void main(String[] args) {
        var results = List.of("PASS", "SKIP", "FAIL", "FAIL");
        int index = results.indexOf("FAIL");
        if (index == -1) {
            System.out.println("No failure");
        } else {
            System.out.println("First failure: " + (index + 1));
        }
    }
}
