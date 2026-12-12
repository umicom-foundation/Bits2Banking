<!--
Umicom Bits2Banking
File: content/start/computer-to-c/tms-cash-forecast/02-build-and-check-the-report.md

PURPOSE:
Build and trace an installed Framework finance consumer that reports daily balances.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build and check the forecast report

Use the numbers from [Work out the closing balance](01-calculate-by-hand.md) to check a C program. You need an existing Bits2Banking checkout, [the C tools](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) and an installed Umicom Framework SDK with finance libraries for the same platform and toolchain. If this is your first SDK project, first read [Link a program with an existing native SDK](../../../lessons/learning-c/30-link-with-a-native-sdk.md).

## Read the program

Open `labs/native/tms-cash-forecast/cash_forecast_report.c` in your editor. Each `ForecastDay` holds an identifier, the end of the forecast window in milliseconds since the Unix epoch, and two nonnegative totals in cents. The program starts with an opening balance and an array with two forecast days.

1. `umi_treasury_cash_forecast_init` checks the fields and prepares a Framework forecast. The program stops if the function returns an error.
2. `umi_treasury_cash_forecast_net_minor` gives the net change. Umicom TMS uses the same operation through its Framework cash-forecast view.
3. `umi_money_add` checks that both values use the same currency and scale and that the sum fits. Its result is the closing balance.
4. The loop uses that closing balance as the next day's opening balance. A second loop prints the report after every row has been calculated.

This is the step where the program passes the second day's opening balance forward. The `&` gives the function the addresses of values it can read or fill. The assignment after the check uses a closing balance that the function has successfully produced.

```c
if (calculate_day(&days[i], &opening, &rows[i]) != UMI_STATUS_OK) {
    fprintf(stderr, "Cannot calculate forecast for %s.\n", days[i].id);
    return EXIT_FAILURE;
}
opening = rows[i].closing;
```

## Build from your checkout

Open a terminal at the top of the Bits2Banking checkout. Replace the example SDK location with yours. Run each line separately and stop if a command reports an error. The Bash commands assume that your SDK was built with the GCC 14 toolchain from the Ubuntu setup.

PowerShell

```powershell
cmake -S labs/native/tms-cash-forecast -B build/tms-cash-forecast -G Ninja -DCMAKE_C_COMPILER=gcc '-DCMAKE_PREFIX_PATH=C:/umicom/installed/framework'
cmake --build build/tms-cash-forecast
.\build\tms-cash-forecast\tms-cash-forecast.exe
```

Bash on Ubuntu 24.04

```bash
cmake -S labs/native/tms-cash-forecast -B build/tms-cash-forecast -G Ninja -DCMAKE_C_COMPILER=gcc-14 "-DCMAKE_PREFIX_PATH=$HOME/umicom/installed/framework"
cmake --build build/tms-cash-forecast
./build/tms-cash-forecast/tms-cash-forecast
```

Expected terminal output

```text
Day   Opening  Net change  Closing (USD cents)
day-1  1250000     -265000   985000
day-2   985000       30000  1015000
```

If CMake cannot find `UmicomFrameworkConfig.cmake`, check that the path points to the SDK installation and that finance is available. If a linker error occurs, compare the compiler, platform and architecture of the SDK with your terminal setup. When changing compilers or SDK installations, use a fresh build folder.

## Check a rejected forecast

Run the same executable with `--reject-outflow` after its name. That option gives Day 2 a negative payment total. You should see `Cannot calculate forecast for day-2.` on the error stream. The program should return a failure status and print no report. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after running it to check the status.

## Compare a change in Umicom TMS

If you have the TMS console and Cash Planning installed, use these steps to compare two saved plans. The small lab above can still be completed on its own.

1. In Cash Planning, create a one-week GBP plan with an opening balance of 100.00 and one enabled payment of 25.00 inside the week. Save it as `baseline.json` in your practice folder.
2. Change that same payment to 35.00. Keep its entry ID, currency and dates. Save the second plan to a new file called `scenario.json`.
3. In PowerShell, use the full paths to those two files.

   ~~~powershell
   umicom-tms-console --cash-plan-compare "C:/Practice/baseline.json" "C:/Practice/scenario.json"
   ~~~

4. Read the baseline closing amount (7500) and the scenario closing amount (6500). The report uses pence. The change is −1000 pence, or £10 less cash at the end of the week. The comparison lists one changed entry.

## Recap

Check the result of each Framework call before using its output. Finish checking all the rows before showing a report based on them.

[Previous · Work out the closing balance](01-calculate-by-hand.md) · [Project contents](index.md) · [Next · Use the Umicom TMS guide](../../../library/projects/tms.md)
