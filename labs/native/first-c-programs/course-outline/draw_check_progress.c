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
