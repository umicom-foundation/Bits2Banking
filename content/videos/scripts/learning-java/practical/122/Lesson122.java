/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/122/Lesson122.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Check invalid expressions with a test table”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson122 {
    public static void main(String[] args) {
        String[][] cases = {
            {"", "empty expression"},
            {"8 -", "need two operands"},
            {"8 3", "extra operands"},
            {"2x", "invalid token"}
        };
        int checked = 0;
        for (String[] test : cases) {
            String actual = "accepted";
            try {
                ExpressionTree.build(test[0]);
            } catch (IllegalArgumentException error) {
                actual = error.getMessage();
            }
            if (!actual.equals(test[1])) {
                System.err.println("Failed case " + (checked + 1));
                System.exit(1);
            }
            ++checked;
        }
        System.out.println(checked + " cases passed");
    }
}
