/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/095/Lesson95.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Compare two operators”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson95 {
    static int priority(char op) {
        return (op == '*' || op == '/') ? 2 : 1;
    }

    public static void main(String[] args) {
        char waiting = '+';
        char incoming = '*';
        if (priority(waiting) > priority(incoming)) {
            System.out.println("Send " + waiting);
        } else if (priority(waiting) < priority(incoming)) {
            System.out.println("Hold " + waiting);
        } else {
            System.out.println("Tie");
        }
    }
}
