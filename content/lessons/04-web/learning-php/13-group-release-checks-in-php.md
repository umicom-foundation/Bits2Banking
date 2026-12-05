<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-php/13-group-release-checks-in-php.md

PURPOSE:
Teach group release checks in php through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Group release checks in PHP

A release report has 14 checks. You want to review them in groups of four. You will read two numbers from the terminal, work out the group totals and check what happens when an input is missing or invalid.

## 1. Check PHP and make a practice folder

Use [Set up PHP on your computer](foundations/01-set-up-php.md). The course uses Ubuntu Bash on Linux or inside WSL on Windows. If you already have PHP on Windows, you can use the same `php` commands in PowerShell. Run `php --version`, then create a new folder called `php-release-groups` and open it in your editor and terminal.

## 2. Separate reading from calculating

`intdiv(14, 4)` gives three full groups. `14 % 4` gives the two checks left over. PHP's `/` can give a fractional value, so use `intdiv` for the whole-number group count. Decide which values are valid before dividing. This example accepts 0 to 1,000 checks and group sizes from 1 to 1,000.

![Flowchart showing a terminal command passing to the PHP input check and then to the grouping rule](../../../assets/illustrations/release-grouping/php-group-input.png)

Save the calculation as `ReleaseGroups.php`. It belongs in its own file so a terminal program and a later Laravel controller can use the same rule.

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

Save `group_checks.php` beside it. `$argv` holds what you typed. The script name comes first. `filter_var` converts a valid integer or returns `false`. The strict check `=== false` still allows a valid `0`.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-release-groups/group_checks.php
 *
 * PURPOSE:
 * Read terminal arguments and display the two checked totals.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

use App\Support\ReleaseGroups;

require __DIR__ . '/ReleaseGroups.php';

if ($argc !== 3) {
    fwrite(STDERR, "Usage: php group_checks.php CHECKS GROUP_SIZE\n");
    exit(1);
}

$checks = filter_var($argv[1], FILTER_VALIDATE_INT);
$size = filter_var($argv[2], FILTER_VALIDATE_INT);
if ($checks === false || $size === false) {
    fwrite(STDERR, "Enter two whole numbers.\n");
    exit(1);
}

try {
    $totals = (new ReleaseGroups())->group($checks, $size);
} catch (InvalidArgumentException $problem) {
    fwrite(STDERR, $problem->getMessage() . PHP_EOL);
    exit(1);
}

printf("Full groups: %d\nRemaining: %d\n", $totals['fullGroups'], $totals['remaining']);
```

## 3. Run the program and inspect the result

Run these commands one at a time in PowerShell or Bash. `php -l` checks the syntax of each file. The last command runs the program.

```text
php -l ReleaseGroups.php
php -l group_checks.php
php group_checks.php 14 4
```

```text
Full groups: 3
Remaining: 2
```

If PHP cannot find either file, list your folder with `Get-ChildItem -Name` in PowerShell or `ls` in Bash. If the program says it needs two whole numbers, check the input before changing the calculation.

## 4. Try known answers in a test file

Save `test_groups.php` in the same folder. The first loop compares actual results with known totals. The second checks that the rule rejects invalid requests. The test prints `PASS` only after all six cases finish.

```php
<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-release-groups/test_groups.php
 *
 * PURPOSE:
 * Check three valid and three rejected grouping requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

use App\Support\ReleaseGroups;

require __DIR__ . '/ReleaseGroups.php';

$grouping = new ReleaseGroups();
$valid = [[14, 4, 3, 2], [0, 4, 0, 0], [12, 4, 3, 0]];
foreach ($valid as [$checks, $size, $groups, $remaining]) {
    $expected = ['fullGroups' => $groups, 'remaining' => $remaining];
    if ($grouping->group($checks, $size) !== $expected) {
        fwrite(STDERR, "Wrong result for $checks checks and a group of $size.\n");
        exit(1);
    }
}

$invalid = [[14, 0], [-1, 4], [1001, 4]];
foreach ($invalid as [$checks, $size]) {
    try {
        $grouping->group($checks, $size);
    } catch (InvalidArgumentException) {
        continue;
    }
    fwrite(STDERR, "Unexpected success for $checks checks and a group of $size.\n");
    exit(1);
}

echo "PASS: 6 grouping cases\n";
```

```text
php -l test_groups.php
php test_groups.php
```

Look for `PASS: 6 grouping cases`. Try `php group_checks.php 0 4` and compare it with `php group_checks.php many 4`. The first prints two zero totals, while the second reports invalid input.

## Exercise and explanation

In the first test case, change the expected remainder to `1`. Run the test file and read the message. It fails because three full groups use 12 checks, leaving `2`. Restore the `2` and repeat the test. Next, try the same rule in [Laravel](../learning-laravel/04-check-query-values-and-return-json.md).

<details><summary>Compare the operation in other languages</summary>

With 14 checks and 4 per group, the remainder is 2. All examples assume a nonnegative count and a positive group size.

**Pseudocode:**

```text
return the remainder when checks is divided by group_size
```

**C:**

```c
int sample(int checks, int group_size)
{
    return checks % group_size;
}
```

**Java:**

```java
static int sample(int checks, int groupSize) {
    return checks % groupSize;
}
```

**Umicom C:**

```c
int main(void)
{
    int checks = 14;
    int group_size = 4;
    return checks % group_size;
}
```

**Python:**

```python
def sample(checks, group_size):
    return checks % group_size
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Pass the two inputs in `edi` and `esi`. The signed division leaves the remainder in `edx`. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl %edi, %eax
    cltd
    idivl %esi
    movl %edx, %eax
    ret
```

</details>

[Previous · Use types and contextual words](12-use-types-and-contextual-words.md) · [Course contents](index.md)
