<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/app/Console/Commands/RecordReleaseChecks.php
 *
 * PURPOSE:
 * Validate terminal input and record a release check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

namespace App\Console\Commands;

use App\Support\ReleaseCheckHistory;
use Illuminate\Console\Command;
use InvalidArgumentException;

final class RecordReleaseChecks extends Command
{
    protected $signature = 'release-checks:record {checks} {groupSize}';

    protected $description = 'Save the result of grouping one batch of release checks';

    public function handle(ReleaseCheckHistory $history): int
    {
        $checks = filter_var($this->argument('checks'), FILTER_VALIDATE_INT);
        $groupSize = filter_var($this->argument('groupSize'), FILTER_VALIDATE_INT);

        if ($checks === false || $groupSize === false) {
            $this->error('Enter whole numbers for checks and group size.');
            return self::FAILURE;
        }

        try {
            $id = $history->record($checks, $groupSize);
        } catch (InvalidArgumentException $error) {
            $this->error($error->getMessage());
            return self::FAILURE;
        }

        $this->info('Saved release check run '.$id.'.');
        return self::SUCCESS;
    }
}
