/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/017/Lesson17.java
 *
 * PURPOSE:
 *   One call to check and insert in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.HashSet;
import java.util.List;

public class Lesson17 {
    public static void main(String[] args) {
        var seen = new HashSet<String>();
        for (String name : List.of("Read", "Write", "Read")) {
            if (!seen.add(name)) {
                System.out.println("Duplicate: " + name);
            }
        }
        System.out.println("Distinct: " + seen.size());
    }
}
