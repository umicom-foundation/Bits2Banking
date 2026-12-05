<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-release-groups/test_groups.php
 *
 * PURPOSE:
 * Check three valid and three rejected grouping requests.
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

$grouping = new ReleaseGroups();
$valid = [[14, 4, 3, 2], [0, 4, 0, 0], [12, 4, 3, 0]];
foreach ($valid as [$checks, $size, $groups, $remaining]) {
    $expected = ['fullGroups' => $groups, 'remaining' => $remaining];
    if ($grouping->group($checks, $size) !== $expected) {
        fwrite(STDERR, "Wrong result for $checks checks and a group of $size.\n");
        exit(1);
    }
}

$invalid = [[14, 0], [-1, 4], [1001, 4]];
foreach ($invalid as [$checks, $size]) {
    try {
        $grouping->group($checks, $size);
    } catch (InvalidArgumentException) {
        continue;
    }
    fwrite(STDERR, "Unexpected success for $checks checks and a group of $size.\n");
    exit(1);
}

echo "PASS: 6 grouping cases\n";
