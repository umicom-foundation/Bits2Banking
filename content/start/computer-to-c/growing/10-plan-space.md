<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/10-plan-space.md

PURPOSE:
Trace the capacity change when a new record arrives at a full array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide when to ask for more places

The guide now has a ramp. Before we finish, reception sends a photograph of the help desk. If we add one place every time, we have to ask for memory again. What would happen if we kept a few spare places?

## 1. Predict the next request

Make two columns, Used and Places. Begin with four in each. Model three arrivals. This exercise only plans requests. It assumes they succeed and never allocates memory.

![A full list of four grows to eight places for its fifth photograph.](../../../assets/illustrations/office-video/album-plan-space-desk.png)

## 2. Save `plan-space.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include <stdio.h>

int main(void)
{
    size_t used = 4, places = 4;
    for (int arrival = 1; arrival <= 3; ++arrival) {
        if (used == places) {
            places *= 2;
            printf("Request %zu places\n", places);
        }
        ++used;
        printf("Used %zu, spare %zu\n", used, places - used);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra plan-space.c -o plan-space.exe
.\plan-space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra plan-space.c -o plan-space
./plan-space
```

## 4. Check the result

Compare your terminal with this example.

```text
Request 8 places
Used 5, spare 3
Used 6, spare 2
Used 7, spare 1
```

The first arrival triggers a request. The next two use spare places. This trades some unused memory for fewer resize requests. Doubling is our choice for this small exercise. The next program limits growth because the catalogue accepts only numbers from 1 to 999.

![The spare count falls from three to one without another resize.](../../../assets/illustrations/office-video/album-plan-space-result.png)

## 5. Try one change

Change the loop limit from 3 to 5. Which arrival asks for sixteen places? Work it out first. The eighth photograph fills the last place. The ninth triggers the next request. Keep the loop small. This paper calculation has no overflow check.

[Previous](09-resize-copy.md) · [Next](11-reserve-only.md) · [Course contents](index.md) · [Office conversation 210](../../../videos/scripts/meet-umicom/210-plan-space.md)
