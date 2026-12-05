<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-release-groups/ReleaseGroups.php
 *
 * PURPOSE:
 * Keep one checked grouping rule available to the PHP and Laravel exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

namespace App\Support;

use InvalidArgumentException;

final class ReleaseGroups
{
    /** @return array{fullGroups: int, remaining: int} */
    public function group(int $checks, int $groupSize): array
    {
        if ($checks < 0 || $checks > 1000) {
            throw new InvalidArgumentException('Checks must be between 0 and 1000.');
        }
        if ($groupSize < 1 || $groupSize > 1000) {
            throw new InvalidArgumentException('Group size must be between 1 and 1000.');
        }

        return ['fullGroups' => intdiv($checks, $groupSize), 'remaining' => $checks % $groupSize];
    }
}
