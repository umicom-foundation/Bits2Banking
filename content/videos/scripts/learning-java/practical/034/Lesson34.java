/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/034/Lesson34.java
 *
 * PURPOSE:
 *   Keep the first completed count on a repeated name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeMap;

public class Lesson34 {
    public static void main(String[] args) {
        var done = new TreeMap<String, Integer>();
        done.put("Write", 3);
        Integer previous = done.putIfAbsent("Write", 4);
        if (previous != null) {
            System.out.println("Duplicate Write");
        }
        System.out.println("Kept " + done.get("Write"));
    }
}
