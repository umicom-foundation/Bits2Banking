/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/147/Lesson147.java
 *
 * PURPOSE:
 *   Group line numbers by word.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeMap;
import java.util.TreeSet;

public class Lesson147 {
    public static void main(String[] args) {
        String[] lines = {
            "col 3 expected value", "end expected value", "col 3 division by zero"
        };
        var index = new TreeMap<String, TreeSet<Integer>>();
        int number = 0;
        for (String line : lines) {
            ++number;
            for (String word : Terms.words(line)) {
                index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
            }
        }
        for (int hit : index.get("col")) System.out.println("Line " + hit);
    }
}
