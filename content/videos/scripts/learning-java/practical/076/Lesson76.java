/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/076/Lesson76.java
 *
 * PURPOSE:
 *   Read independent expressions and print bracket errors in file order.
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
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson76 {
    record Problem(int line, Brackets.Result error) {}

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one filename");
            System.exit(2);
        }
        Deque<Problem> waiting = new ArrayDeque<>();
        int number = 0;
        try (var reader = Files.newBufferedReader(Path.of(args[0]))) {
            String text;
            while ((text = reader.readLine()) != null) {
                ++number;
                var result = Brackets.check(text);
                if (result.column() != 0) {
                    waiting.addLast(new Problem(number, result));
                }
            }
        } catch (IOException | IllegalArgumentException error) {
            System.err.println("Cannot read file");
            System.exit(2);
        }
        int errors = waiting.size();
        while (!waiting.isEmpty()) {
            var item = waiting.removeFirst();
            System.out.println(item.line() + ":" + item.error().column()
                    + " " + item.error().message());
        }
        System.out.println("Lines " + number);
        System.out.println("Errors " + errors);
        if (errors != 0) System.exit(1);
    }
}
