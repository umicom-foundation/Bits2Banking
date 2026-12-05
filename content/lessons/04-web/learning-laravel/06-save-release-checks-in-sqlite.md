<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-laravel/06-save-release-checks-in-sqlite.md

PURPOSE:
Show how to save a release-check calculation in SQLite.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save release checks in SQLite

In [the previous lesson](05-test-a-validated-json-route.md), the grouping route calculated a result and sent it back. Once the request ended, there was no record to look up. Here you will save the same calculation in SQLite. SQLite keeps the data in a file on your computer.

## 1. Choose what to save

For 17 checks in groups of 5, the result is 3 full groups with 2 checks left. Keep the two inputs and the two totals. The database gives each row an ID so you can find that run again.

| Column | Why it is there |
| --- | --- |
| `id` | Identifies one saved run. |
| `checks` | Keeps the total number of checks entered. |
| `group_size` | Keeps the number of checks per full group. |
| `full_groups` | Keeps the total reported at the time. |
| `remaining` | Keeps the number of checks left over. |

## 2. Set up the practice database

Open the Laravel 12 practice project from the earlier lessons. Make sure `artisan` and `.env` are in this folder, and that `app/Support/ReleaseGroups.php` still contains the class from [the grouping lesson](04-check-query-values-and-return-json.md).

In PowerShell or Bash, run `php --ri pdo_sqlite`. Look for `PDO Driver for SQLite 3.x => enabled`. If PHP cannot find the extension, run `php --ini` to find the configuration used by this terminal. Enable PDO SQLite for that PHP installation before continuing.

Create a separate file under the practice project's `database` folder. If you already made this file for the exercise, keep it.

```powershell
if (-not (Test-Path 'database/release-checks.sqlite')) {
    New-Item -ItemType File -Path 'database/release-checks.sqlite' | Out-Null
}
(Resolve-Path 'database/release-checks.sqlite').Path
```

```bash
if [ ! -e database/release-checks.sqlite ]; then
    touch database/release-checks.sqlite
fi
printf '%s\n' "$(pwd)/database/release-checks.sqlite"
```

In the practice project's `.env`, set `DB_CONNECTION=sqlite` and replace the value of `DB_DATABASE` with the full path the command printed. Enclose the path in double quotes. In a Windows path, use forward slashes such as `"C:/practice/learning-portal/database/release-checks.sqlite"`. In WSL, use the path printed by Bash. Run `php artisan config:clear` so Laravel reads the settings again.

## 3. Describe the table

A migration is a file that describes a change to the database. The `up` method creates the table. The `down` method describes how to reverse that change. Reversing this migration would drop its table and saved rows.

Save the complete file as `database/migrations/2026_01_02_000000_create_release_check_runs_table.php`.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/database/migrations/2026_01_02_000000_create_release_check_runs_table.php
 *
 * PURPOSE:
 * Define the SQLite table used to store release-check results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

use Illuminate\Database\Migrations\Migration;
use Illuminate\Database\Schema\Blueprint;
use Illuminate\Support\Facades\Schema;

return new class extends Migration
{
    public function up(): void
    {
        Schema::create('release_check_runs', function (Blueprint $table): void {
            $table->id();
            $table->unsignedInteger('checks');
            $table->unsignedInteger('group_size');
            $table->unsignedInteger('full_groups');
            $table->unsignedInteger('remaining');
        });
    }

    public function down(): void
    {
        Schema::dropIfExists('release_check_runs');
    }
};
```

Run the commands below in the same terminal. The `--path` option picks this migration, so you can see the change you just made. `migrate:status` should show it as `Ran`. The other Laravel migrations can stay pending in this practice file.

```text
php artisan migrate --path=database/migrations/2026_01_02_000000_create_release_check_runs_table.php
php artisan migrate:status
```

## 4. Save the result from a terminal command

Save the next file as `app/Support/ReleaseCheckHistory.php`. The class calls `ReleaseGroups` first. When the inputs are valid, the query builder inserts a row and gives back its ID. That order matters because a rejected calculation should leave the table untouched.

```php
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
```

Save this file as `app/Console/Commands/RecordReleaseChecks.php`. Laravel looks in this folder for Artisan commands. A terminal argument is text, so the command checks that each argument represents an integer before handing it to the calculation.

```php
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
```

Run the command once and keep the ID from the reply. A new database should report `Saved release check run 1.`. Each new accepted run gets another ID, even when you enter the same numbers.

```text
php artisan release-checks:record 17 5
```

![Terminal mock-up of a successful migration and the first saved release-check run](../../../assets/illustrations/release-check-history/sqlite-release-check-record.png)

## Exercise and explanation

Try `php artisan release-checks:record 17 0`. You should see `Group size must be between 1 and 1000.` and no new ID. Then try `php artisan release-checks:record 0 5`. Zero checks is a valid input and should produce a new ID. Keep both successful IDs for the next lesson. If Laravel reports `no such table`, check the database path and migration status in the terminal where you are working.

[Previous · Test a validated JSON route](05-test-a-validated-json-route.md) · [Course contents](index.md) · [Next · Read and test saved release checks](07-read-and-test-saved-release-checks.md)
