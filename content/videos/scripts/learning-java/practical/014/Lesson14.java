/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/014/Lesson14.java
 *
 * PURPOSE:
 *   Adding elements to an ArrayList in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;

public class Lesson14 {
    public static void main(String[] args) {
        var results = new ArrayList<String>();
        results.add("PASS");
        results.add("FAIL");
        System.out.println(results.size());
        results.add("SKIP");
        System.out.println(results.size());
        System.out.println(results.get(results.size() - 1));
    }
}
