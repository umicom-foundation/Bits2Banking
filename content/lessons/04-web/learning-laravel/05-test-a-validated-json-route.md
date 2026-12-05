<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-laravel/05-test-a-validated-json-route.md

PURPOSE:
Teach test a validated json route through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a validated JSON route

Keep the files from [Check query values and return JSON](04-check-query-values-and-return-json.md). You will check the new route from a test without starting the practice server. This is a **feature test**. It checks how Laravel's route, request validation and controller work together.

## 1. Decide what should pass and what should be refused

| Request values | Expected response |
| --- | --- |
| `checks=14`, `groupSize=4` | HTTP `200` and totals `3` and `2`. |
| `checks=0`, `groupSize=4` | HTTP `200` and two zero totals. |
| `checks=14`, `groupSize=0` | HTTP `422` with an error for `groupSize`. |
| `checks=14`, no group size | HTTP `422` with an error for `groupSize`. |
| `checks=many`, `groupSize=4` | HTTP `422` with an error for `checks`. |
| `checks=1001`, `groupSize=4` | HTTP `422` with an error for `checks`. |

## 2. Add the complete test

In the practice project, save `tests/Feature/ReleaseGroupingTest.php`. `getJson` asks for a JSON reply. `assertExactJson` checks both fields in the successful response. For a rejected request the test checks the `422` status and the name of the field with the error. It leaves the exact error wording free to change.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/laravel-release-groups/tests/Feature/ReleaseGroupingTest.php
 *
 * PURPOSE:
 * Test JSON results and Laravel validation for six request cases.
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

use Tests\TestCase;

final class ReleaseGroupingTest extends TestCase
{
    private const PATH = '/practice/release-check-groups';

    protected function setUp(): void
    {
        parent::setUp();
        config()->set('session.driver', 'array');
    }

    public function test_it_returns_both_totals(): void
    {
        $this->getJson(self::PATH . '?checks=14&groupSize=4')
            ->assertOk()->assertExactJson(['fullGroups' => 3, 'remaining' => 2]);
    }

    public function test_zero_checks_is_a_valid_count(): void
    {
        $this->getJson(self::PATH . '?checks=0&groupSize=4')
            ->assertOk()->assertExactJson(['fullGroups' => 0, 'remaining' => 0]);
    }

    public function test_group_size_cannot_be_zero(): void
    {
        $this->getJson(self::PATH . '?checks=14&groupSize=0')
            ->assertUnprocessable()->assertJsonValidationErrors(['groupSize']);
    }

    public function test_group_size_must_be_supplied(): void
    {
        $this->getJson(self::PATH . '?checks=14')
            ->assertUnprocessable()->assertJsonValidationErrors(['groupSize']);
    }

    public function test_check_count_must_be_an_integer(): void
    {
        $this->getJson(self::PATH . '?checks=many&groupSize=4')
            ->assertUnprocessable()->assertJsonValidationErrors(['checks']);
    }

    public function test_check_count_must_fit_the_range(): void
    {
        $this->getJson(self::PATH . '?checks=1001&groupSize=4')
            ->assertUnprocessable()->assertJsonValidationErrors(['checks']);
    }
}
```

## 3. Run just the new test class

Open PowerShell or Bash in the folder containing `artisan`. If you followed the WSL setup, run these commands in its Bash session. Checks should be run from the same project in which you saved the route.

```text
php -l tests/Feature/ReleaseGroupingTest.php
php artisan test --filter=ReleaseGroupingTest
```

Look for six passing tests. The test uses Laravel's in-process request support, so it does not need an open port. It keeps session data in memory. If you see zero tests, check the filename, the `Tests\Feature` namespace, and the filter value.

![Terminal mock-up showing six passing Laravel tests and the deliberate expected-remainder failure](../../../assets/illustrations/release-grouping/laravel-group-tests.png)

## Exercise and explanation

Change the first expected remainder to `1`. Run the same test command and locate the failed comparison. The response should still have `remaining` equal to `2`. Restore the test and run it again. The separate browser or curl check from the previous lesson is still useful when you want to confirm the project actually starts and listens on the chosen local port.

[Previous · Check query values and return JSON](04-check-query-values-and-return-json.md) · [Course contents](index.md)

[Next · Save release checks in SQLite](06-save-release-checks-in-sqlite.md)
