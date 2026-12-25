/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/108/Lesson108.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Read and correct a file of calculations”.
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

public class Lesson108 {
    static void report(int column, String problem) {
        String place = column == 0 ? "end" : "col " + column;
        System.out.println(place + " " + problem);
    }

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one filename");
            System.exit(2);
        }
        long line = 0, errors = 0;
        try (var input = Files.newBufferedReader(Path.of(args[0]))) {
            String text;
            while ((text = input.readLine()) != null) {
                System.out.print(++line + "  ");
                var plan = Infix.convert(text);
                if (!plan.ok()) {
                    report(plan.column(), plan.problem());
                    ++errors;
                    continue;
                }
                var answer = Postfix.evaluate(plan.postfix());
                if (answer.ok()) {
                    System.out.println(answer.value());
                } else {
                    int token = answer.token();
                    int column = token == 0 ? 0 : plan.columns().get(token - 1);
                    report(column, answer.problem());
                    ++errors;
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
