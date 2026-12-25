/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/156/Lesson156.java
 *
 * PURPOSE:
 *   Search a saved report from the terminal.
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

public class Lesson156 {
    public static void main(String[] args) {
        if (args.length != 4) {
            System.err.println("Supply file mode first second");
            System.exit(2);
        }
        try {
            var lines = Files.readAllLines(Path.of(args[0]));
            var index = new WordIndex(lines);
            var hits = Query.query(index, args[1], args[2], args[3]);
            for (int n : hits)
                System.out.println(n + " | " + lines.get(n - 1));
            System.out.println("Matches " + hits.size());
        } catch (IOException | java.nio.file.InvalidPathException error) {
            System.err.println("Cannot read file");
            System.exit(2);
        } catch (IllegalArgumentException error) {
            System.err.println(error.getMessage());
            System.exit(2);
        }
    }
}
