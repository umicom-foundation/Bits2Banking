/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/092/Lesson92.java
 *
 * PURPOSE:
 *   Evaluate a text file line by line and report a final status.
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

public class Lesson92 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one filename");
            System.exit(2);
        }
        long number = 0;
        long errors = 0;
        try (var input = Files.newBufferedReader(Path.of(args[0]))) {
            String line;
            while ((line = input.readLine()) != null) {
                var result = Postfix.evaluate(line);
                System.out.print(++number + "  ");
                if (result.ok()) {
                    System.out.println(result.value());
                } else {
                    ++errors;
                    String where = result.token() == 0
                            ? "end" : "token " + result.token();
                    System.out.println(where + "  " + result.problem());
                }
            }
        } catch (IOException | IllegalArgumentException error) {
            System.err.println("Cannot read file");
            System.exit(2);
        }
        System.out.println("Errors " + errors);
        if (errors != 0) System.exit(1);
    }
}
