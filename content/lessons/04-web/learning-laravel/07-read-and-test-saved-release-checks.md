<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-laravel/07-read-and-test-saved-release-checks.md

PURPOSE:
Show how to read and test a saved release-check calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and test saved release checks

Keep the files and the ID from [Save release checks in SQLite](06-save-release-checks-in-sqlite.md). This time you will fetch the row that was already saved. The read route has one job. It returns the saved inputs and totals for an ID.

## 1. Add the read route

Save the first file as `app/Http/Controllers/ReleaseCheckRunController.php`. The controller asks `ReleaseCheckHistory` for the row. An empty result gives HTTP `404`. A row gives HTTP `200` and its five fields.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/app/Http/Controllers/ReleaseCheckRunController.php
 *
 * PURPOSE:
 * Read one release-check record and return a JSON response.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

namespace App\Http\Controllers;

use App\Support\ReleaseCheckHistory;
use Illuminate\Http\JsonResponse;

final class ReleaseCheckRunController
{
    public function __invoke(string $id, ReleaseCheckHistory $history): JsonResponse
    {
        $number = filter_var($id, FILTER_VALIDATE_INT, ['options' => ['min_range' => 1]]);
        $record = $number === false ? null : $history->find($number);

        if ($record === null) {
            return response()->json(['message' => 'Release check run not found.'], 404);
        }

        return response()->json($record);
    }
}
```

Save the next file as `routes/release-check-history.php`. At the end of your existing `routes/web.php`, add the `require` line shown below once. Leave the other routes in place.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/routes/release-check-history.php
 *
 * PURPOSE:
 * Register a local read-only route for saved release checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

use App\Http\Controllers\ReleaseCheckRunController;
use Illuminate\Support\Facades\Route;

Route::get('/practice/release-check-history/{id}', ReleaseCheckRunController::class)
    ->whereNumber('id');
```

```php
require __DIR__.'/release-check-history.php';
```

## 2. Look up a saved run

Open PowerShell or Bash in the practice project. Run the server on your computer's loopback address. The `file` session driver lets this example run even if you applied only the lesson's migration.

```powershell
$env:SESSION_DRIVER = 'file'
php artisan serve --host=127.0.0.1 --port=8784
```

```bash
SESSION_DRIVER=file php artisan serve --host=127.0.0.1 --port=8784
```

Open `http://127.0.0.1:8784/practice/release-check-history/1` in your browser. Use your own ID if the earlier command showed a number other than `1`. With the first example, the response contains these fields.

```json
{"id":1,"checks":17,"groupSize":5,"fullGroups":3,"remaining":2}
```

Now open the same address with an ID you have never saved. The response should say `Release check run not found.` with status `404`. If every request fails, check `php artisan route:list --path=practice/release-check-history` in a second terminal. Stop the server with Ctrl+C when you have seen both results.

![Mock-up showing a saved release-check response and a missing ID](../../../assets/illustrations/release-check-history/sqlite-release-check-response.png)

## 3. Check the write and read together

Save the complete test as `tests/Feature/ReleaseCheckHistoryTest.php`. It creates a fresh SQLite database in memory for each case, then applies just this lesson's migration. The rows you saved to the practice file are still there after the tests finish. The first test runs the write command, checks the stored row and requests the saved ID. The other tests cover zero checks, rejected input and an absent ID.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/tests/Feature/ReleaseCheckHistoryTest.php
 *
 * PURPOSE:
 * Test file-independent release-check history using SQLite in memory.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

namespace Tests\Feature;

use Illuminate\Support\Facades\DB;
use Tests\TestCase;

final class ReleaseCheckHistoryTest extends TestCase
{
    private const PATH = '/practice/release-check-history/';

    protected function setUp(): void
    {
        parent::setUp();

        // Each test starts with an empty database that exists only in this process.
        config()->set('database.connections.release_checks_test', [
            'driver' => 'sqlite',
            'database' => ':memory:',
            'prefix' => '',
        ]);
        DB::setDefaultConnection('release_checks_test');
        config()->set('session.driver', 'array');

        $migration = require database_path(
            'migrations/2026_01_02_000000_create_release_check_runs_table.php'
        );
        $migration->up();
    }

    public function test_it_saves_and_returns_one_run(): void
    {
        $this->artisan('release-checks:record', ['checks' => '17', 'groupSize' => '5'])
            ->expectsOutput('Saved release check run 1.')
            ->assertSuccessful();

        $this->assertDatabaseHas('release_check_runs', [
            'id' => 1, 'checks' => 17, 'group_size' => 5, 'full_groups' => 3, 'remaining' => 2,
        ]);
        $this->getJson(self::PATH.'1')->assertOk()->assertExactJson([
            'id' => 1, 'checks' => 17, 'groupSize' => 5, 'fullGroups' => 3, 'remaining' => 2,
        ]);
    }

    public function test_a_zero_count_can_be_saved(): void
    {
        $this->artisan('release-checks:record', ['checks' => '0', 'groupSize' => '5'])
            ->assertSuccessful();
        $this->getJson(self::PATH.'1')->assertOk()->assertJsonPath('fullGroups', 0)
            ->assertJsonPath('remaining', 0);
    }

    public function test_a_zero_group_size_leaves_the_table_empty(): void
    {
        $this->artisan('release-checks:record', ['checks' => '17', 'groupSize' => '0'])
            ->expectsOutput('Group size must be between 1 and 1000.')
            ->assertExitCode(1);
        $this->assertDatabaseCount('release_check_runs', 0);
    }

    public function test_text_leaves_the_table_empty(): void
    {
        $this->artisan('release-checks:record', ['checks' => 'many', 'groupSize' => '5'])
            ->expectsOutput('Enter whole numbers for checks and group size.')
            ->assertExitCode(1);
        $this->assertDatabaseCount('release_check_runs', 0);
    }

    public function test_an_absent_run_returns_not_found(): void
    {
        $this->getJson(self::PATH.'1')->assertNotFound()
            ->assertExactJson(['message' => 'Release check run not found.']);
    }
}
```

```text
php -l tests/Feature/ReleaseCheckHistoryTest.php
php artisan test --filter=ReleaseCheckHistoryTest
```

Look for five passing tests. If the connection reports `could not find driver`, check `php --ri pdo_sqlite` in the same terminal. If the command cannot be found, check the class name and the path `app/Console/Commands/RecordReleaseChecks.php`.

## Exercise and explanation

Run the save command again with 21 checks in groups of 5. Predict what the JSON will contain, then start the server and look up the new ID. It should have four full groups and one check left. Open the earlier ID again. Its values should remain exactly as they were. The IDs tell the two saved runs apart even if the input numbers match.

[Previous · Save release checks in SQLite](06-save-release-checks-in-sqlite.md) · [Course contents](index.md)
