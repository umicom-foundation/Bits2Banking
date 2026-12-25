/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/112/Lesson112.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Count unfinished trees”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson112 {
    public static void main(String[] args) {
        String text = "1 2 3 * +";
        int count = 0;
        for (String word : text.split(" ")) {
            if (word.equals("+") || word.equals("*")) {
                if (count < 2) {
                    System.out.println("Need two trees");
                    return;
                }
                --count;
            } else {
                ++count;
            }
            System.out.println(word + " -> " + count);
        }
        System.out.println(count == 1 ? "Ready" : "Need one tree");
    }
}
