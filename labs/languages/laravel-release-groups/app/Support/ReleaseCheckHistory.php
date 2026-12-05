<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/app/Support/ReleaseCheckHistory.php
 *
 * PURPOSE:
 * Save and retrieve a release check without exposing the database to callers.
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

use Illuminate\Support\Facades\DB;

final class ReleaseCheckHistory
{
    public function __construct(private readonly ReleaseGroups $groups)
    {
    }

    public function record(int $checks, int $groupSize): int
    {
        // Compute and check the totals before writing any row.
        $totals = $this->groups->group($checks, $groupSize);

        return DB::table('release_check_runs')->insertGetId([
            'checks' => $checks,
            'group_size' => $groupSize,
            'full_groups' => $totals['fullGroups'],
            'remaining' => $totals['remaining'],
        ]);
    }

    /** @return array{id: int, checks: int, groupSize: int, fullGroups: int, remaining: int}|null */
    public function find(int $id): ?array
    {
        $record = DB::table('release_check_runs')->where('id', $id)->first();
        if ($record === null) {
            return null;
        }

        return [
            'id' => (int) $record->id,
            'checks' => (int) $record->checks,
            'groupSize' => (int) $record->group_size,
            'fullGroups' => (int) $record->full_groups,
            'remaining' => (int) $record->remaining,
        ];
    }
}
