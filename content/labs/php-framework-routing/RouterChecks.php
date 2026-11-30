<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-framework-routing/RouterChecks.php
 *
 * PURPOSE:
 *   Check the status, text and allowed methods returned by the teaching router.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

require_once __DIR__ . '/ReceiptPortal.php';

function expectResponse(
    Router $router,
    string $method,
    string $path,
    int $status,
    string $body,
    string $allow = '',
): void {
    $actual = $router->dispatch($method, $path);
    if ([$actual->status, $actual->body, $actual->allow] !== [$status, $body, $allow]) {
        throw new RuntimeException(
            "$method $path expected [$status, $body, $allow], got "
            . "[$actual->status, $actual->body, $actual->allow]",
        );
    }
}

function expectDuplicateRejection(Router $router): void
{
    $path = '/learning/receipts/68';
    try {
        $router->register('GET', $path, static fn (): RouteResponse => new RouteResponse(500, 'Replacement'));
    } catch (InvalidArgumentException) {
        // A rejected registration must leave the earlier closure in the route table.
        expectResponse($router, 'GET', $path, 200, 'Receipt 68 at position 2');
        return;
    }
    throw new RuntimeException('The router accepted a duplicate route.');
}

$router = ReceiptPortal::createRouter();
expectResponse($router, 'GET', '/learning/receipts/17', 200, 'Receipt 17 at position 0');
expectResponse($router, 'GET', '/learning/receipts/43', 200, 'Receipt 43 at position 1');
expectResponse($router, 'GET', '/learning/receipts/68', 200, 'Receipt 68 at position 2');
expectResponse($router, 'GET', '/learning/receipts/92', 200, 'Receipt 92 at position 3');
expectResponse($router, 'GET', '/learning/receipts/60', 404, 'Path not found');
expectResponse($router, 'POST', '/learning/receipts/68', 405, 'Method not allowed', 'GET');
expectResponse($router, 'POST', '/learning/receipts/60', 404, 'Path not found');
expectDuplicateRejection($router);

$methods = new Router();
$methods->register('PATCH', '/receipt-preferences', static fn (): RouteResponse => new RouteResponse(204, ''));
$methods->register('GET', '/receipt-preferences', static fn (): RouteResponse => new RouteResponse(200, 'Preferences'));
expectResponse($methods, 'POST', '/receipt-preferences', 405, 'Method not allowed', 'GET, PATCH');
echo "All nine route cases passed.\n";
