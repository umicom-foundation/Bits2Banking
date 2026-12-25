/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/006/Lesson06.java
 *
 * PURPOSE:
 *   Demonstrate Check keyboard input before subtraction in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.Scanner;

public class Lesson06 {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        System.out.print("Completed? ");
        if (!input.hasNextInt()) {
            System.out.println("Enter an integer");
        } else {
            int done = input.nextInt();
            if (done < 0 || done > 5) {
                System.out.println("Invalid count");
            } else {
                System.out.println("Remaining: " + (5 - done));
            }
        }
    }
}
