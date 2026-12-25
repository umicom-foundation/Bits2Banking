/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/018/Lesson18.java
 *
 * PURPOSE:
 *   A default count for a missing key in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;
import java.util.TreeMap;

public class Lesson18 {
    public static void main(String[] args) {
        var counts = new TreeMap<String, Integer>();
        for (String row : List.of("PASS", "FAIL", "PASS", "SKIP")) {
            int before = counts.getOrDefault(row, 0);
            counts.put(row, before + 1);
        }
        for (var entry : counts.entrySet()) {
            System.out.println(entry.getKey() + "=" + entry.getValue());
        }
    }
}
