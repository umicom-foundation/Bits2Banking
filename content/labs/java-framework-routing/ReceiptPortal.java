/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-framework-routing/ReceiptPortal.java
 *
 * PURPOSE:
 *   Attach a receipt example to the teaching router without opening a network listener.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public final class ReceiptPortal {
    private static final String PREFIX = "/learning/receipts/";
    private static final int[] RECEIPTS = {17, 43, 68, 92};

    private ReceiptPortal() {}

    public static Router createRouter() {
        Router router = new Router();
        // The application owns the receipt data and leaves route selection to Router.
        for (int index = 0; index < RECEIPTS.length; index++) {
            int receipt = RECEIPTS[index];
            int position = index;
            router.register("GET", PREFIX + receipt,
                () -> new Router.Response(200, "Receipt " + receipt + " at position " + position, ""));
        }
        return router;
    }

    public static void main(String[] args) {
        if (args.length != 2) {
            System.err.println("Usage: java -cp out ReceiptPortal METHOD /learning/receipts/68");
            System.exit(2);
        }

        Router.Response response = createRouter().dispatch(args[0], args[1]);
        System.out.printf("%d %s%n", response.status(), response.body());
        if (!response.allow().isEmpty()) {
            System.out.println("Allow: " + response.allow());
        }
    }
}
