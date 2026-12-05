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
