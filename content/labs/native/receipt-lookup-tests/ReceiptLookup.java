/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-lookup-tests/ReceiptLookup.java
 *
 * PURPOSE:
 *   Compare the receipt lookup and expected results in a small Java program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public final class ReceiptLookup {
    private static int receiptIndex(int target) {
        if (target < 68) {
            if (target == 17) return 0;
            if (target == 43) return 1;
        } else {
            if (target == 68) return 2;
            if (target == 92) return 3;
        }
        return -1;
    }

    public static void main(String[] args) {
        int[][] cases = {{17, 0}, {43, 1}, {68, 2}, {92, 3}, {60, -1}, {-5, -1}, {120, -1}};
        boolean passed = true;
        for (int[] example : cases) {
            int actual = receiptIndex(example[0]);
            System.out.printf("%d -> %d (expected %d)%n", example[0], actual, example[1]);
            if (actual != example[1]) passed = false;
        }
        if (!passed) System.exit(1);
    }
}
