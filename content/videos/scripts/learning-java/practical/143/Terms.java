/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/143/Terms.java
 *
 * PURPOSE:
 *   Read contiguous runs of ASCII letters as lowercase words.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;
import java.util.List;

public class Terms {
    public static List<String> words(String line) {
        var result = new ArrayList<String>();
        var word = new StringBuilder();
        for (char ch : line.toCharArray()) {
            if (ch >= 'A' && ch <= 'Z') ch = (char) (ch - 'A' + 'a');
            if (ch >= 'a' && ch <= 'z') {
                word.append(ch);
            } else if (!word.isEmpty()) {
                result.add(word.toString());
                word.setLength(0);
            }
        }
        // Keep the last word even when the final character is a letter.
        if (!word.isEmpty()) result.add(word.toString());
        return result;
    }
}
