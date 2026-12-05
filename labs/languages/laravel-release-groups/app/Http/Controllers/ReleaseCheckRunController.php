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
