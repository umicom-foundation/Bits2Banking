/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/155/Lesson155.java
 *
 * PURPOSE:
 *   Check the words in a search request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson155 {
    public static void main(String[] args) {
        var lines = List.of("col 3 division by zero", "col 4 out of range");
        var index = new WordIndex(lines);
        try {
            var hits = Query.query(index, "all", "COL", "Zero");
            System.out.println("Matches " + hits.size());
        } catch (IllegalArgumentException error) {
            System.out.println(error.getMessage());
            System.exit(2);
        }
    }
}
