<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-laravel/04-check-query-values-and-return-json.md

PURPOSE:
Teach check query values and return json through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check query values and return JSON

The [PHP exercise](../learning-php/13-group-release-checks-in-php.md) calculated release groups in a terminal. In this lesson, the input comes from a URL. You will use a Laravel **form request** to check the query values and a controller to return the two totals as JSON.

## 1. Prepare the practice project

Use the Laravel 12 project from [A route and a response](01-a-route-and-a-response.md). Work from the folder that contains `artisan`. In PowerShell or Bash, run `php --version`, `composer --version`, and `php artisan --version`. The last command should show Laravel 12. If `artisan` is missing, check the project folder before adding files.

If your practice app uses database sessions, open its `.env` file and set `SESSION_DRIVER=file`. Run `php artisan config:clear` afterwards. This exercise only needs a local route and the PHP calculation.

## 2. Decide what each file checks

The form request looks for two named query values. Each must be a whole number in the allowed range. Laravel handles missing or invalid values before the controller runs. The calculation still checks its own range, so the same class can be called from PHP outside the web request.

![Flowchart showing Laravel checking query values before calling the PHP grouping service and returning HTTP 200 or 422](../../../assets/illustrations/release-grouping/laravel-group-request.png)

Save `app/Support/ReleaseGroups.php`. This is the same complete PHP class used in the terminal lesson.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-release-groups/ReleaseGroups.php
 *
 * PURPOSE:
 * Keep one checked grouping rule available to the PHP and Laravel exercises.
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

use InvalidArgumentException;

final class ReleaseGroups
{
    /** @return array{fullGroups: int, remaining: int} */
    public function group(int $checks, int $groupSize): array
    {
        if ($checks < 0 || $checks > 1000) {
            throw new InvalidArgumentException('Checks must be between 0 and 1000.');
        }
        if ($groupSize < 1 || $groupSize > 1000) {
            throw new InvalidArgumentException('Group size must be between 1 and 1000.');
        }

        return ['fullGroups' => intdiv($checks, $groupSize), 'remaining' => $checks % $groupSize];
    }
}
```

Save `app/Http/Requests/ReleaseGroupingRequest.php`. `validationData` supplies the URL query values to the validator. `authorize` permits this read-only practice calculation. `required`, `integer` and `between` describe the checks Laravel runs.

```php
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
```

Save `app/Http/Controllers/ReleaseGroupingController.php`. It converts the two validated inputs to integers before passing them to the calculation. The controller turns the returned array into a JSON response.

```php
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
```

## 3. Connect the route and start the local server

Save this file as `routes/release-groups.php`.

```php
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
```

Open the existing `routes/web.php` and add this line at the end, inside PHP. Keep the earlier routes and their imports.

```php
require __DIR__ . '/release-groups.php';
```

In PowerShell or Bash, run these commands one at a time from the project folder:

```text
php artisan route:list --path=practice/release-check-groups
php artisan serve --host=127.0.0.1 --port=8784
```

The first command should show `GET|HEAD` for the practice path. Leave the second terminal command running. In another terminal, enter the command for your shell.

PowerShell with Windows PHP:

```powershell
curl.exe -i -H 'Accept: application/json' 'http://127.0.0.1:8784/practice/release-check-groups?checks=14&groupSize=4'
```

Bash, including Bash inside WSL:

```bash
curl -i -H 'Accept: application/json' 'http://127.0.0.1:8784/practice/release-check-groups?checks=14&groupSize=4'
```

Expect HTTP `200` and `{"fullGroups":3,"remaining":2}`. The `Accept` header asks for JSON. Keep it when trying an invalid request so Laravel returns its JSON validation reply. If the route returns `404`, check the route list and the extra `require` line first.

## Exercise and explanation

Change `groupSize` to `0` and send the request again. Expect HTTP `422` with an error for `groupSize`. Leaving that parameter out also gives `422`. Change `checks` to `0` with `groupSize=4`. Expect HTTP `200` with two zero totals. Stop the practice server with **Ctrl+C** when you finish.

[Previous · Follow a receipt through MVC](03-follow-a-receipt-through-mvc.md) · [Course contents](index.md) · [Next · Test a validated JSON route](05-test-a-validated-json-route.md)
