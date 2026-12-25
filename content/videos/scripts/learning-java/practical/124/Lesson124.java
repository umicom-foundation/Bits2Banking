/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/124/Lesson124.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Show the grouping in a file of expressions”.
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

public class Lesson124 {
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
                    String place = plan.column() == 0 ? "end" : "col " + plan.column();
                    System.out.println(place + " " + plan.problem());
                    ++errors;
                    continue;
                }
                try {
                    var nodes = ExpressionTree.build(plan.postfix());
                    int root = nodes.size() - 1;
                    System.out.println(Grouped.format(nodes, root));
                } catch (IllegalArgumentException error) {
                    System.out.println(error.getMessage());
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
