<!--
Umicom Bits2Banking
File: content/lessons/04-web/building-umicom-framework-in-php/02-dispatch-and-test-a-receipt-request.md

PURPOSE:
Track route selection and teach repeatable PHP checks with the shared receipt data.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Dispatch and test a receipt request

[Course contents](index.md) · [Previous: Set up PHP and register a route](01-set-up-php-and-register-a-route.md)

The terminal program passes a method and a path to `Router::dispatch()`. **Dispatch** means choosing and calling the matching handler. The router uses an **associative array**, where each key points to a value. A path is the first key. Each path has another array whose keys are its allowed methods.

```text
/learning/receipts/68
    |
    +--> GET --> receipt 68 handler --> 200
    |
    +--> POST has no handler ---------> 405 with Allow: GET
```

A missing path produces `404`. A known path with a disallowed method produces `405`. The result also lists the allowed methods. An HTTP server would include that value in the `Allow` header. The terminal program prints it so you can see it directly.

## 1. Follow the selection in PHP

In `Router.php`, read the first part of `dispatch()`.

```php
$methods = $this->routes[$path] ?? null;
if ($methods === null) {
    return new RouteResponse(404, 'Path not found');
}
```

The `??` operator supplies the value on its right when the key is missing or has a null value. Once the router has found the method list, it looks up the method and calls its closure with `$handler()`. The response object keeps the number, text and allowed-method list together.

## 2. Compare a missing path and a disallowed method

From the same Bash folder, enter both commands.

```bash
php ReceiptCli.php GET /learning/receipts/60
php ReceiptCli.php POST /learning/receipts/68
```

```text
Expected terminal output
404 Path not found
405 Method not allowed
Allow: GET
```

Use the exact path and uppercase method shown. The exercise passes just the path from the terminal. A host name or query string would change the lookup key.

## 3. Check the responses automatically

Save [RouterChecks.php](../../../labs/php-framework-routing/RouterChecks.php) beside the other files. Run it in Bash.

```bash
php RouterChecks.php
```

```text
Expected terminal output
All nine route cases passed.
```

Each check compares the three fields in the response with its expected values. The duplicate check attempts to register the same method and path again. It expects an exception, then calls the earlier route to check that it still replies with receipt 68. Another check registers two allowed methods and makes sure the response lists them in a stable order.

For practice, change the expected position for receipt 68 in one check to `3`. Run it again and read the message. Restore the expected position to `2` and check all nine cases again.

## Compare the same receipt

[Dispatch the receipt in Java](../building-umicom-framework-in-java/02-dispatch-and-test-a-request.md) to compare PHP closures and associative arrays with a Java handler and maps. The [cross-language lookup lab](../../../courses/automated-testing-with-umicom/lessons/19-test-a-receipt-lookup.html) shows the receipt calculation in pseudocode, C, Java, Umicom C, Python and RV64 Assembly. For the browser version, follow the [Laravel receipt lesson](../learning-laravel/03-follow-a-receipt-through-mvc.md) or the [CakePHP receipt lesson](../learning-cakephp/02-look-up-a-receipt.md).

[Course contents](index.md)
