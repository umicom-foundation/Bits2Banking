<!--
Umicom Bits2Banking
File: content/lessons/04-web/building-umicom-framework-in-php/01-set-up-php-and-register-a-route.md

PURPOSE:
Prepare the PHP terminal and demonstrate how a closure becomes a route handler.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up PHP and register a route

[Course contents](index.md)

A **route** links a method and a path to a **handler**. A method such as `GET` asks for a resource. The path identifies the resource. The handler is the function that produces the reply. Here, `GET /learning/receipts/68` asks for receipt 68.

## 1. Open the practice folder

If PHP is missing, follow [Set up PHP on your computer](../learning-php/foundations/01-set-up-php.md). On Windows, start Ubuntu from PowerShell.

```powershell
wsl --distribution Ubuntu-24.04 --cd ~
```

On Ubuntu, open Terminal. Use Bash for the remaining commands.

```bash
php --version
mkdir -p "$HOME/bits2banking-php-router"
cd "$HOME/bits2banking-php-router"
pwd
```

The first line of the output should report PHP 8.3, and the last line should show your new folder. If you use WSL, you can open this folder in Windows File Explorer with `explorer.exe .` from the same Bash prompt.

## 2. Save the source files

Save [Router.php](../../../labs/php-framework-routing/Router.php), [ReceiptPortal.php](../../../labs/php-framework-routing/ReceiptPortal.php) and [ReceiptCli.php](../../../labs/php-framework-routing/ReceiptCli.php) in the folder. The router stores the routes, the portal supplies the handlers, and the terminal program reads the method and path from the command line. Keep the file names as written, including their capital letters.

Open `ReceiptPortal.php` and find the call that adds a route for each receipt.

```php
$router->register(
    'GET',
    self::PREFIX . $receipt,
    static fn (): RouteResponse => new RouteResponse(200, "Receipt $receipt at position $position"),
);
```

The dot joins the path prefix and the receipt number. The short function after `fn` is a **closure**. It holds the receipt number and position from that step of the loop. When the router calls it later, it returns a reply for that receipt. Status `200` means the requested action succeeded.

## 3. Try the route

In Bash, enter the following command.

```bash
php ReceiptCli.php GET /learning/receipts/68
```

```text
Expected terminal output
200 Receipt 68 at position 2
```

The receipt numbers are `17`, `43`, `68` and `92`. Their positions start at zero. Change the receipt number to `92` and check that the position is `3`.

If PHP reports that it could not open a file, run `pwd` and `ls` to check the current folder and file names. If PHP reports a syntax error, check the file and line named in the message.

[Next: Dispatch and test a receipt request](02-dispatch-and-test-a-receipt-request.md)
