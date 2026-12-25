/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/148/WordIndex.java
 *
 * PURPOSE:
 *   Map distinct words to the physical lines where they appear.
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
import java.util.TreeSet;

public class WordIndex {
    private final TreeMap<String, TreeSet<Integer>> index = new TreeMap<>();

    public WordIndex(List<String> lines) {
        int number = 0;
        for (String line : lines) {
            ++number;
            for (String word : Terms.words(line))
                index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
        }
    }

    // Keep the stored line numbers separate from the caller's working set.
    public TreeSet<Integer> lookup(String key) {
        var hits = index.get(key);
        if (hits == null) return new TreeSet<>();
        return new TreeSet<>(hits);
    }

    public int size() {
        return index.size();
    }
}
