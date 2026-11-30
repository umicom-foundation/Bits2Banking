<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-cakephp/01-set-up-cakephp.md

PURPOSE:
Prepare the tools for a local CakePHP project before writing application code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up CakePHP and open the starter page

[Course contents](index.md)

CakePHP is a web framework written in PHP. A **framework** supplies parts that many applications need. In this course, CakePHP reads browser requests, finds the right part of your program and renders an HTML page.

A **route** describes which URL calls which **controller** method. The method works out what the page needs. A **template** describes how to display that data. In the next lesson those parts will show a receipt number and its position in a list.

```text
Browser request --> Route --> Controller --> Template --> HTML page
```

## 1. Open your terminal

Follow [Set up PHP on your computer](../learning-php/foundations/01-set-up-php.md) before continuing. On Windows with Ubuntu already installed, open PowerShell and enter this command to start Bash.

```powershell
wsl --distribution Ubuntu-24.04 --cd ~
```

On Ubuntu, open Terminal. Run these commands in Bash. Composer downloads PHP packages and keeps track of their versions. The PHP extension packages provide text, language and XML support. The SQLite extension is useful for the starter project's development tools.

```bash
sudo apt update
sudo apt install composer php8.3-intl php8.3-mbstring php8.3-xml php8.3-sqlite3
php --version
composer --version
```

Check for PHP 8.3 and Composer 2 in the version output. If either command is missing, resolve the package install error before continuing.

## 2. Create a practice project

Enter the following commands in Bash. Use a new folder name if you already have a `receipt-portal` directory. Composer needs an internet connection to fetch packages. Keep the generated `composer.json` and `composer.lock` files.

```bash
mkdir -p ~/bits2banking-cakephp
cd ~/bits2banking-cakephp
composer create-project --prefer-dist 'cakephp/app:5.4.*' receipt-portal
cd receipt-portal
composer show cakephp/cakephp
```

Look for version 5.4 in the Composer output. Open the project folder in the editor you used for the PHP course and find these paths.

```text
receipt-portal/
  config/routes.php   Maps browser addresses to actions
  src/Controller/     Contains controllers
  templates/          Contains page templates
  webroot/            Contains files the browser can request
```

If Composer reports a missing extension, run `php -m` to list the modules available to the terminal. Check that `intl`, `mbstring`, `PDO` and `SimpleXML` are present. Fix the named requirement and retry the installation. If Composer created the folder and wrote `composer.json` before it stopped, open that folder and run `composer install` to finish.

## 3. Open the starter page

From the `receipt-portal` folder, start the development server. Keep the terminal open. The address `127.0.0.1` means the server listens on your own computer.

```bash
php bin/cake.php server -H 127.0.0.1 -p 8765
```

Type `http://127.0.0.1:8765/` into the browser address bar. You should see the CakePHP starter page. A database connection message can appear on that page. The receipt exercise uses four values in memory, so you can continue once the page itself loads.

```text
Browser mock-up
+--------------------------------+
| http://127.0.0.1:8765/         |
+--------------------------------+
| CakePHP starter page           |
| Setup checks                    |
+--------------------------------+
```

If the browser cannot connect, look for the line giving the listening address in the terminal. If port `8765` is in use, try `-p 8766` and open the matching address. Press Ctrl+C to stop the server.

You now have the starter project and know where to put the route, controller and template. Keep the project for the next lesson.

[Next: Look up a receipt with a controller and view](02-look-up-a-receipt.md)
