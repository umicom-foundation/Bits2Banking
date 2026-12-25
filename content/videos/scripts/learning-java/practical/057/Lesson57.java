/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/057/Lesson57.java
 *
 * PURPOSE:
 *   Read a saved comparison and identify its final line.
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

public class Lesson57 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply a filename");
            System.exit(2);
        }
        try {
            var lines = Files.readAllLines(Path.of(args[0]));
            if (lines.isEmpty()) throw new IOException("Missing summary");
            System.out.println("Rows " + (lines.size() - 1));
            System.out.println("Last " + lines.getLast());
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
