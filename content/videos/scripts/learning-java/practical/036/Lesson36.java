/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/036/Lesson36.java
 *
 * PURPOSE:
 *   Match the same name despite different input order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeMap;

public class Lesson36 {
    public static void main(String[] args) {
        var before = new TreeMap<String, Integer>();
        before.put("Read", 4);
        before.put("Write", 3);
        var after = new TreeMap<String, Integer>();
        after.put("Write", 4);
        after.put("Read", 4);
        for (var entry : before.entrySet()) {
            String name = entry.getKey();
            if (after.containsKey(name)) {
                int delta = after.get(name) - entry.getValue();
                System.out.println(name + " " + delta);
            }
        }
    }
}
