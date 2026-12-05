<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/app/Http/Controllers/ReleaseGroupingController.php
 *
 * PURPOSE:
 * Return the shared grouping result as JSON.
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

use App\Http\Requests\ReleaseGroupingRequest;
use App\Support\ReleaseGroups;
use Illuminate\Http\JsonResponse;

final class ReleaseGroupingController
{
    public function __invoke(ReleaseGroupingRequest $request, ReleaseGroups $grouping): JsonResponse
    {
        $values = $request->validated();
        $totals = $grouping->group((int) $values['checks'], (int) $values['groupSize']);
        return response()->json($totals);
    }
}
