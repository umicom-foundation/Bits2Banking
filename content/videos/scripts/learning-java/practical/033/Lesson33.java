/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/033/Lesson33.java
 *
 * PURPOSE:
 *   Distinguish a missing name from zero remaining.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeMap;

public class Lesson33 {
    public static void main(String[] args) {
        var left = new TreeMap<String, Integer>();
        left.put("Read", 0);
        left.put("Write", 1);
        for (String name : new String[]{"Read", "Save"}) {
            if (left.containsKey(name)) {
                System.out.println(name + " " + left.get(name));
            } else {
                System.out.println(name + " missing");
            }
        }
    }
}
