<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-framework-routing/ReceiptPortal.php
 *
 * PURPOSE:
 *   Supply practice receipt routes to the reusable PHP teaching router.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

require_once __DIR__ . '/Router.php';

final class ReceiptPortal
{
    private const PREFIX = '/learning/receipts/';
    private const RECEIPTS = [17, 43, 68, 92];

    public static function createRouter(): Router
    {
        $router = new Router();
        // The application owns receipt data and the text its handlers return.
        foreach (self::RECEIPTS as $position => $receipt) {
            $router->register(
                'GET',
                self::PREFIX . $receipt,
                static fn (): RouteResponse => new RouteResponse(200, "Receipt $receipt at position $position"),
            );
        }
        return $router;
    }
}
