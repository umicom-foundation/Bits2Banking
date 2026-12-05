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
