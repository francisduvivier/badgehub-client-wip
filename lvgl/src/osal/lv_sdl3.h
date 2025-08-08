/**
 * @file lv_sdl3.h
 *
 */

#ifndef LV_SDL3_H
#define LV_SDL3_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/
#if LV_USE_OS == LV_OS_SDL
#include <SDL3/SDL.h>
#include <stdbool.h>

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/
typedef struct {
    SDL_Thread * thread;
    void (*callback)(void *);
    void * user_data;
} lv_thread_t;

typedef SDL_mutex * lv_mutex_t;

typedef struct {
    SDL_mutex * mutex;
    SDL_cond * cond;
    bool v;
} lv_thread_sync_t;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/**********************
 *      MACROS
 **********************/

#endif /*LV_USE_OS == LV_OS_SDL*/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LV_SDL3_H*/
