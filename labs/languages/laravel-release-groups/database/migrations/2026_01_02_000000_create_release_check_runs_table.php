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
