/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/060/Lesson60.java
 *
 * PURPOSE:
 *   Review a complete comparison file with a command-line choice.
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

public class Lesson60 {
    enum Mode { ALL, CHANGES }

    public static void main(String[] args) {
        String help = "Use: all FILE or changes FILE";
        if (args.length == 1 && args[0].equals("--help")) {
            System.out.println(help);
            return;
        }
        if (args.length != 2) {
            System.err.println(help);
            System.exit(2);
        }
        Mode mode;
        switch (args[0]) {
            case "all" -> mode = Mode.ALL;
            case "changes" -> mode = Mode.CHANGES;
            default -> {
                System.err.println(help);
                System.exit(2);
                return;
            }
        }
        try {
            var lines = Files.readAllLines(Path.of(args[1]));
            var rows = Review.check(lines);
            int shown = 0;
            int changes = 0;
            for (var row : rows) {
                boolean changed = !row.status().equals("unchanged");
                if (changed) ++changes;
                if (mode == Mode.ALL || changed) {
                    System.out.println(row.name() + " " + row.status());
                    ++shown;
                }
            }
            System.out.println("Shown " + shown + " of " + rows.size());
            System.out.println("Changes " + changes);
        } catch (IOException | IllegalArgumentException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
