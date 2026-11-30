/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-framework-routing/RouterChecks.java
 *
 * PURPOSE:
 *   Check receipt routing, failure outcomes and duplicate registration through the router API.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public final class RouterChecks {
    private RouterChecks() {}

    public static void main(String[] args) {
        Router router = ReceiptPortal.createRouter();
        expect(router, "GET", "/learning/receipts/17", 200, "Receipt 17 at position 0", "");
        expect(router, "GET", "/learning/receipts/43", 200, "Receipt 43 at position 1", "");
        expect(router, "GET", "/learning/receipts/68", 200, "Receipt 68 at position 2", "");
        expect(router, "GET", "/learning/receipts/92", 200, "Receipt 92 at position 3", "");
        expect(router, "GET", "/learning/receipts/60", 404, "Path not found", "");
        expect(router, "POST", "/learning/receipts/68", 405, "Method not allowed", "GET");
        expect(router, "POST", "/learning/receipts/60", 404, "Path not found", "");
        expectDuplicateRejection(router);

        Router methods = new Router();
        methods.register("PATCH", "/receipt-preferences", () -> new Router.Response(204, "", ""));
        methods.register("GET", "/receipt-preferences", () -> new Router.Response(200, "Preferences", ""));
        expect(methods, "POST", "/receipt-preferences", 405, "Method not allowed", "GET, PATCH");
        System.out.println("All nine route cases passed.");
    }

    private static void expect(Router router, String method, String path,
        int status, String body, String allow) {
        Router.Response expected = new Router.Response(status, body, allow);
        Router.Response actual = router.dispatch(method, path);
        if (!expected.equals(actual)) {
            throw new AssertionError(method + " " + path + " expected " + expected + ", got " + actual);
        }
    }

    private static void expectDuplicateRejection(Router router) {
        String path = "/learning/receipts/68";
        try {
            router.register("GET", path, () -> new Router.Response(500, "Replacement", ""));
        } catch (IllegalArgumentException expected) {
            // A rejected registration must preserve the original handler.
            expect(router, "GET", path, 200, "Receipt 68 at position 2", "");
            return;
        }
        throw new AssertionError("The router accepted a duplicate route.");
    }
}
