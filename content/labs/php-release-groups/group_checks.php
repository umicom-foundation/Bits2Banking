<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-release-groups/group_checks.php
 *
 * PURPOSE:
 * Read terminal arguments and display the two checked totals.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

use App\Support\ReleaseGroups;

require __DIR__ . '/ReleaseGroups.php';

if ($argc !== 3) {
    fwrite(STDERR, "Usage: php group_checks.php CHECKS GROUP_SIZE\n");
    exit(1);
}

$checks = filter_var($argv[1], FILTER_VALIDATE_INT);
$size = filter_var($argv[2], FILTER_VALIDATE_INT);
if ($checks === false || $size === false) {
    fwrite(STDERR, "Enter two whole numbers.\n");
    exit(1);
}

try {
    $totals = (new ReleaseGroups())->group($checks, $size);
} catch (InvalidArgumentException $problem) {
    fwrite(STDERR, $problem->getMessage() . PHP_EOL);
    exit(1);
}

printf("Full groups: %d\nRemaining: %d\n", $totals['fullGroups'], $totals['remaining']);
