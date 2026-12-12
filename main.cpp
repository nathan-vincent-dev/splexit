// Goal: Plot log(x)

//omg why do i have so many error messages i know i didn't use them but i will in a later update omg bro
#include <algorithm>
#include <cmath>
#include <fstream>
#include <vector>
#include <iostream>
#include <functional>
#include <limits>
#include <iomanip>
#include <type_traits>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <cassert>
#include "tools/toolkit.hpp"

using namespace std;

using ull = unsigned long long;
using ll = long long;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
#define dbg(x)
#endif


// INITALIZATION:

// Set the vars
int WIDTH = 600, HEIGHT = 400; // pixel size for window

 
void graphLog(int n){

    for (int i = 0; i< n; i++){

    // calc log then put point on scree 


    }
}



int main(int argc, char* argv[]){

    int n = 100;                       // default if no argument is given
    if (argc > 1) n = stoi(argv[1]);   // stoi comes from <string>; `using namespace std` covers the prefix
     
   
    //I just used the SDL example code from documentation for this:
    


    SDL_Window *window;                    // Declare a pointer
    bool done = false;

    SDL_Init(SDL_INIT_VIDEO);              // Initialize SDL3

    // Create an application window with the following settings:
    window = SDL_CreateWindow(
        "An SDL3 window",                  // window title
        640,                               // width, in pixels
        480,                               // height, in pixels
        SDL_WINDOW_OPENGL                  // flags - see below
    );

    // Check that the window was successfully created
    if (window == NULL) {
        // In the case that the window could not be made...
        SDL_LogError(SDL_LOG_CATEGORY_ERROR, "Could not create window: %s\n", SDL_GetError());
        return 1;
    }

    while (!done) {
        SDL_Event event;

        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                done = true;
            }
        }

        // Do game logic, present a frame, etc.
    }

    // Close and destroy the window
    SDL_DestroyWindow(window);

    // Clean up
    SDL_Quit();

    return 0;
}
