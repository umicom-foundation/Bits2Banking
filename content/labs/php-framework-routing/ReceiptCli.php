<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-framework-routing/ReceiptCli.php
 *
 * PURPOSE:
 *   Pass a terminal method and path to the receipt router and print its response.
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

if ($argc !== 3) {
    fwrite(STDERR, "Usage: php ReceiptCli.php METHOD /learning/receipts/68\n");
    exit(2);
}

$response = ReceiptPortal::createRouter()->dispatch($argv[1], $argv[2]);
printf("%d %s\n", $response->status, $response->body);
if ($response->allow !== '') {
    printf("Allow: %s\n", $response->allow);
}
