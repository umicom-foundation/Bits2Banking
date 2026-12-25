/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/024/Lesson24.java
 *
 * PURPOSE:
 *   Using a set as the list of accepted spellings in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Set;

public class Lesson24 {
    public static void main(String[] args) {
        var allowed = Set.of("PASS", "FAIL", "SKIP");
        int number = 0, valid = 0;
        try (var reader = Files.newBufferedReader(Path.of("review.txt"))) {
            String line;
            while ((line = reader.readLine()) != null) {
                ++number;
                if (line.isEmpty()) {
                    System.out.println(number + " empty");
                } else if (allowed.contains(line)) {
                    ++valid;
                } else {
                    System.out.println(number + " unknown");
                }
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
        System.out.println("Valid: " + valid);
    }
}
