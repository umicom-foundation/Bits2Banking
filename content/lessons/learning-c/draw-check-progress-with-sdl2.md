<!--
Umicom Bits2Banking
File: content/lessons/learning-c/draw-check-progress-with-sdl2.md

PURPOSE:
Draw a progress bar with SDL2 and handle close and repaint events.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Draw a check progress bar with SDL2

The earlier GTK4 program used ready-made controls such as buttons. SDL2 gives you a window, drawing calls and keyboard or window events. It is used when a program needs to draw content itself. Here you will represent three completed release checks as the filled part of a progress bar.

## 1. Turn three checks into a width

SDL2 measures this window in pixels. The left side is `x = 0` and the top is `y = 0`. A rectangle has an `x` and `y` position, a width and a height. Our bar starts 40 pixels from the left, with 400 pixels of space. For three completed checks out of four, the fill is `400 * 3 / 4 = 300` pixels wide. Both rectangles start at the same position.

![Window mock-up showing a 400-pixel track with its first 300 pixels filled, and the title Release checks: 3 of 4](../../assets/illustrations/learning-c/sdl-release-progress.png)

## 2. Install and check the development files

Use the compiler from [Set up your workspace](set-up-your-workspace.md). On Windows, open **MSYS2 UCRT64** and install its SDL2 compatibility package. It supplies the SDL2 headers and library used here.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-sdl2-compat mingw-w64-ucrt-x86_64-pkgconf
```

On Ubuntu, open Bash in a desktop session and run:

```bash
sudo apt install libsdl2-dev pkg-config
```

Run `pkg-config --modversion sdl2` from the shell you will use to build. This exercise uses the SDL2 API. If the shell only finds `sdl3`, install the SDL2 development files for your environment.

## 3. Write the whole program

Create `draw_check_progress.c` in your practice folder. The **renderer** takes drawing commands for the window. The program clears the window, draws the full track and the shorter fill, then presents the finished frame. It waits for an event after drawing. If SDL tells it that the window was exposed again, it redraws the frame. The close button or Escape ends the event loop.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/draw_check_progress.c
 *
 * PURPOSE:
 *   Draw a release check progress bar and respond to SDL2 window events.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

/* Keep the ordinary C entry point on Windows and Linux. */
#define SDL_MAIN_HANDLED
#include <SDL.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

static bool draw_progress(SDL_Renderer *renderer, int completed, int total)
{
    const SDL_Rect track = {40, 66, 400, 48};
    const SDL_Rect fill = {track.x, track.y, track.w * completed / total, track.h};

    if (SDL_SetRenderDrawColor(renderer, 30, 47, 65, 255) != 0 ||
        SDL_RenderClear(renderer) != 0 ||
        SDL_SetRenderDrawColor(renderer, 216, 233, 239, 255) != 0 ||
        SDL_RenderFillRect(renderer, &track) != 0 ||
        SDL_SetRenderDrawColor(renderer, 12, 101, 117, 255) != 0 ||
        SDL_RenderFillRect(renderer, &fill) != 0) {
        return false;
    }

    /* Present once after drawing the whole frame. */
    SDL_RenderPresent(renderer);
    return true;
}

int main(void)
{
    const int completed = 3;
    const int total = 4;
    char title[64];
    snprintf(title, sizeof title, "Release checks: %d of %d", completed, total);

    SDL_SetMainReady();
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        fprintf(stderr, "SDL could not start video: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    SDL_Window *window = SDL_CreateWindow(title, SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED, 480, 180, 0);
    if (window == NULL) {
        fprintf(stderr, "Could not create the window: %s\n", SDL_GetError());
        SDL_Quit();
        return EXIT_FAILURE;
    }

    SDL_Renderer *renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_SOFTWARE);
    if (renderer == NULL) {
        fprintf(stderr, "Could not create the renderer: %s\n", SDL_GetError());
        SDL_DestroyWindow(window);
        SDL_Quit();
        return EXIT_FAILURE;
    }

    bool drawn = draw_progress(renderer, completed, total);
    bool closed = false;
    SDL_Event event;
    while (drawn && !closed) {
        if (SDL_WaitEvent(&event) == 0) {
            break;
        }
        if (event.type == SDL_QUIT ||
            (event.type == SDL_KEYDOWN && event.key.keysym.sym == SDLK_ESCAPE)) {
            closed = true;
        } else if (event.type == SDL_WINDOWEVENT &&
                   event.window.event == SDL_WINDOWEVENT_EXPOSED) {
            drawn = draw_progress(renderer, completed, total);
        }
    }

    if (!closed) {
        fprintf(stderr, "SDL could not draw or read an event: %s\n", SDL_GetError());
    }
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return closed ? EXIT_SUCCESS : EXIT_FAILURE;
}
```

This example uses a software renderer. SDL draws the rectangles using the CPU. The sample has a fixed positive total of four and a completed count from zero to four. The title and the rectangle use the same counts.

## 4. Build it and compare the window

PowerShell with the UCRT64 bin directory on its path. The command links the SDL2 library while keeping the program's ordinary C `main`.

```powershell
$flags = (pkg-config --cflags --libs-only-L sdl2) -split '\s+' | Where-Object { $_ }
gcc -std=c23 -Wall -Wextra -Wpedantic draw_check_progress.c -o draw_check_progress.exe @flags -lSDL2
.\draw_check_progress.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic draw_check_progress.c $(pkg-config --cflags --libs sdl2) -o draw_check_progress
./draw_check_progress
```

Look for `Release checks: 3 of 4` in the title and a filled bar that ends three quarters of the way across the track. Press Escape to close it. If the Windows executable reports a missing SDL DLL, make sure the UCRT64 `bin` directory is on the same terminal's `Path` when you run it. If SDL cannot start video on Linux, try from a graphical desktop session.

## Separate the width from the position

The track begins 40 pixels from the left of the drawing area. Its width is 400 pixels. The width of the filled section does not include that margin.

1. Divide the track into four equal parts. Each part represents one completed check.
2. Mark three of those parts. Add the 40-pixel starting position to the filled width to find the boundary.
3. Set `completed` to 1, rebuild and compare the new window with the original illustration.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>SDL2 · equal sections of the track</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">1 of 4    [████│    │    │    ]   100 px
2 of 4    [████│████│    │    ]   200 px
3 of 4    [████│████│████│    ]   300 px
4 of 4    [████│████│████│████]   400 px</pre></figure>

The original filled region begins at x = 40 and ends just before x = 340. The shorter fill ends just before x = 140. The track stays in the same place.

### Try it yourself

With three checks complete, what happens if integer division is done first in `completed / total * track.w`?

<details markdown="1">
<summary>Check your answer</summary>

Three divided by four as integers gives zero. Multiplying that zero by 400 leaves the bar empty. The example multiplies first with small values and a positive total.

</details>

## Exercise and explanation

Change `completed` from `3` to `1`, then build and run again. The title should read `Release checks: 1 of 4` and the fill should be 100 pixels wide. Changing only `completed` works because the title and rectangle use the same value. Try closing the rebuilt window with the title-bar close button as well as with Escape.

<details><summary>Compare the small calculation in other languages</summary>

Use width 400, completed count 3 and total 4. Each example returns 300. Keep the total positive and the completed count within that total.

**Pseudocode:**

```text
return width times completed, divided by total using integer division
```

**C:**

```c
int filled_width(int width, int completed, int total)
{
    return width * completed / total;
}
```

**Java:**

```java
static int filledWidth(int width, int completed, int total) {
    return width * completed / total;
}
```

**Umicom C:**

```c
int main(void)
{
    int width = 400;
    int completed = 3;
    int total = 4;
    return width * completed / total;
}
```

**Python:**

```python
def filled_width(width, completed, total):
    return width * completed // total
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Put the three inputs in `edi`, `esi` and `edx`. The program moves the divisor to `ecx` before preparing the dividend. The result is in `eax`. These examples compare the number itself. A process exit status cannot show the full value 300 on all systems.

```asm
.text
.globl compare_result
compare_result:
    movl %edx, %ecx
    movl %edi, %eax
    imull %esi, %eax
    cdq
    idivl %ecx
    ret
```

</details>

[Previous · Read a local HTTP reply with libcurl](read-a-local-http-response-with-libcurl.md) · [Course contents](index.md) · [Next · Update a terminal checklist with ncurses](update-a-report-with-ncurses.md)
