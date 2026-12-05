<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/routes/release-groups.php
 *
 * PURPOSE:
 * Add a distinct route without replacing the learner’s earlier routes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

use App\Http\Controllers\ReleaseGroupingController;
use Illuminate\Support\Facades\Route;

Route::get('/practice/release-check-groups', ReleaseGroupingController::class);
