<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/app/Http/Requests/ReleaseGroupingRequest.php
 *
 * PURPOSE:
 * Validate the query before it can reach the lesson controller.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

namespace App\Http\Requests;

use Illuminate\Foundation\Http\FormRequest;

final class ReleaseGroupingRequest extends FormRequest
{
    public function authorize(): bool
    {
        return true;
    }

    public function validationData(): array
    {
        return $this->query();
    }

    public function rules(): array
    {
        return [
            'checks' => ['required', 'integer', 'between:0,1000'],
            'groupSize' => ['required', 'integer', 'between:1,1000'],
        ];
    }
}
