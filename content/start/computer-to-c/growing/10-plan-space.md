<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/10-plan-space.md

PURPOSE:
Plan room for another result without requesting storage.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Plan the next capacity

Suppose you have four elements and need a fifth. One option is to request exactly five. Another is to reserve extra room so several later additions can use the same allocation.

## 1. Follow the doubling rule

Start at one if the capacity is zero. Otherwise start with the current capacity. Double until there is enough room. Our position range ends at 99, so the final step stops there. This is a choice made by the program.

![Plan without allocating. 4               5           8](../../../assets/illustrations/c-workshop/score-series/grow-10-trace.svg)

## 2. Read `capacity-plan.c`

Save [capacity-plan.c](../../../labs/native/score-series/capacity-plan.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

static size_t plan(size_t capacity, size_t needed)
{
    if (needed > 99 || capacity > 99)
        return 0;
    if (capacity >= needed)
        return capacity;
    size_t next = capacity ? capacity : 1;
    while (next < needed)
        next = next > 99 / 2 ? 99 : next * 2;
    return next;
}

int main(void)
{
    printf("From 3, need 4: %zu\n", plan(3, 4));
    printf("From 4, need 5: %zu\n", plan(4, 5));
    printf("From 8, need 6: %zu\n", plan(8, 6));
    printf("From 64, need 65: %zu\n", plan(64, 65));
    return 0;
}
```

The question is how much room to request. The function neither allocates memory nor changes a count. With eight places already available a request for six returns eight. The limit check precedes the loop.

## 3. Build and check the result

Choose one terminal in the folder containing `capacity-plan.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra capacity-plan.c -o capacity-plan.exe
.\capacity-plan.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra capacity-plan.c -o capacity-plan
./capacity-plan
echo $?
```

![Read the four decisions. From 4, need 5: 8](../../../assets/illustrations/c-workshop/score-series/grow-10-result.svg)

Try `plan(0, 5)`. Trace 1, 2, 4 and 8. Try `plan(4, 100)` and expect 0 for an unsupported request. If your loop stays at zero, check the starting value before the first doubling.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](09-resize-copy.md) · [Episode 210](../../../videos/scripts/meet-umicom/210-plan-space.md) · [Next](11-reserve-only.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace the capacity change when a new record arrives at a full array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
