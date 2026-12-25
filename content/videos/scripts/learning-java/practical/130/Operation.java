/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/130/Operation.java
 *
 * PURPOSE:
 *   Check both operands and return an integer answer or a problem.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Operation {
    public record Answer(long value, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    public static Answer apply(String sign, long left, long right) {
        // Bound both inputs so the product fits before the result check.
        if (left < -9999 || left > 9999 || right < -9999 || right > 9999)
            return new Answer(0, "out of range");
        long value;
        switch (sign) {
            case "+" -> value = left + right;
            case "-" -> value = left - right;
            case "*" -> value = left * right;
            case "/" -> {
                if (right == 0) return new Answer(0, "division by zero");
                value = left / right;
            }
            default -> { return new Answer(0, "unknown operator"); }
        }
        if (value < -9999 || value > 9999)
            return new Answer(0, "out of range");
        return new Answer(value, "");
    }
}
