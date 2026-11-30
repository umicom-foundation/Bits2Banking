<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-cakephp/02-look-up-a-receipt.md

PURPOSE:
Teach CakePHP routing, controller actions and rendering with a receipt lookup.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up a receipt with a controller and view

[Course contents](index.md) · [Previous: Set up CakePHP](01-set-up-cakephp.md)

Open the project from the setup lesson. This page shows where a receipt appears in a list. Use the sorted practice numbers `17`, `43`, `68` and `92`. Their positions are `0`, `1`, `2` and `3`. A missing number has the result `-1`.

```text
GET /learning/receipts/68
    |
    v
ReceiptsController::view("68") --> ReceiptIndex::position(68)
    |                                        |
    |<--------------- position 2 -----------+
    v
templates/Receipts/view.php --> Receipt 68, position 2
```

## 1. Find a position

Create the folder `src/Service` in your editor. Create `ReceiptIndex.php` in that folder, or copy [the complete PHP file](../../../labs/php-receipt-index/ReceiptIndex.php) there. The service keeps the lookup separate so another page or a test can call it without going through the browser.

```php
<?php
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
```

The search checks the middle number first. Since the array is sorted, a larger target can only be to its right. After each comparison the range gets smaller. When the first position passes the last, the target is missing. Walk through receipt `68` on paper and check that the method reaches position `2`.

## 2. Add the controller and template

Create `src/Controller/ReceiptsController.php`. The controller receives the URL segment as text. It accepts one to three digits before converting the text to an integer. It sends missing receipts back with HTTP status `404`.

```php
<?php
declare(strict_types=1);

namespace App\Controller;

use App\Service\ReceiptIndex;
use Cake\Http\Exception\NotFoundException;

final class ReceiptsController extends AppController
{
    public function view(string $number): void
    {
        if (preg_match('/\A[0-9]{1,3}\z/', $number) !== 1) {
            throw new NotFoundException('Receipt not found.');
        }

        $receiptNumber = (int) $number;
        $position = (new ReceiptIndex())->position($receiptNumber);
        if ($position < 0) {
            throw new NotFoundException('Receipt not found.');
        }

        $this->set('receiptNumber', $receiptNumber);
        $this->set('position', $position);
    }
}
```

Create `templates/Receipts/view.php`. CakePHP chooses this path from the controller name and method name. It makes the two values passed to `set()` available in the template. The helper `h()` escapes values for HTML output.

```php
<h1>Receipt <?= h((string) $receiptNumber) ?></h1>
<p>Position <?= h((string) $position) ?></p>
```

## 3. Add the route

Open `config/routes.php`. Find the root scope that starts with `$routes->scope('/', function (RouteBuilder $builder): void {`. Add these lines inside it, immediately above `$builder->fallbacks();`. Leave the existing routes in place.

```php
$builder->connect(
    '/learning/receipts/{number}',
    ['controller' => 'Receipts', 'action' => 'view'],
)->setMethods(['GET'])->setPass(['number']);
```

`{number}` is the part that changes in the URL. `setPass(['number'])` passes that text to `view()`. Putting the specific route first lets CakePHP find it before checking the general patterns.

## 4. Check the page

Save the files. Start the server from the project folder in Bash. On Windows, open the same Bash environment from PowerShell with `wsl --distribution Ubuntu-24.04 --cd ~` and return to the project folder first.

```bash
cd ~/bits2banking-cakephp/receipt-portal
php bin/cake.php server -H 127.0.0.1 -p 8765
```

Type `http://127.0.0.1:8765/learning/receipts/68` into the browser. The receipt and position should appear on the page.

```text
Browser mock-up
+---------------------------------------------------------+
| http://127.0.0.1:8765/learning/receipts/68                |
+---------------------------------------------------------+
| Receipt 68                                              |
| Position 2                                              |
+---------------------------------------------------------+
```

Replace `68` with `50` to check a missing receipt, then with `abc` to check invalid input. Both should show a not-found page. If even the first address gives a 404, check the exact URL and the position of the new route. If CakePHP reports a missing template, check the capital `R` in `templates/Receipts` and the name `view.php`. Stop the server with Ctrl+C when you finish.

## Compare the same lookup

Try `17` and `92`. Check that the results are `0` and `3`. Compare the search with the [pseudocode, C, Java, Umicom C, Python and RV64 Assembly versions](../../../courses/automated-testing-with-umicom/lessons/19-test-a-receipt-lookup.html). Then follow [the Laravel route for the same receipts](../learning-laravel/03-follow-a-receipt-through-mvc.md) and see where each framework passes data to the template.

[Course contents](index.md)
