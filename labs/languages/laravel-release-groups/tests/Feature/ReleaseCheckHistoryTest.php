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
