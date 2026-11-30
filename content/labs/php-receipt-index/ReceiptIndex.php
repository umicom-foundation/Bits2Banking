<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-receipt-index/ReceiptIndex.php
 *
 * PURPOSE:
 *   Find the zero-based position of a receipt in the course's sorted fixture.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
declare(strict_types=1);

namespace App\Service;

final class ReceiptIndex
{
    public function position(int $number): int
    {
        $numbers = [17, 43, 68, 92];
        $first = 0;
        $last = count($numbers) - 1;

        while ($first <= $last) {
            $middle = $first + intdiv($last - $first, 2);
            if ($numbers[$middle] === $number) {
                return $middle;
            }

            if ($numbers[$middle] < $number) {
                $first = $middle + 1;
            } else {
                $last = $middle - 1;
            }
        }

        return -1;
    }
}
