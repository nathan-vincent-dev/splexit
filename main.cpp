#include <SDL3/SDL_main.h>
#include <type_traits>
#include <functional>
#include <SDL3/SDL.h>
#include <algorithm>
#include <iostream>
#include <cassert>
#include <iomanip>
#include <fstream>
#include <limits>
#include <vector>
#include <cmath>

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


//TODO add log log unit scaling
//TODO add better window adjustment
//TODO add more functions
//TODO improve graphics

int WIDTH = 600, HEIGHT = 400;
double xMin, xMax, yMin, yMax;
int selection = 0;


void graphLog(SDL_Renderer* renderer, int n){
     
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;

// 1 = linear 2 = log 3 = quadratic 4 = exponential 0 = not selected

    assert(selection == 0 && "Wrong input!");
    for (double i = xMin; i <= xMax; i+=0.1){
    

// (x - xMin) / (xMax - xMin)

    // ts is so messy :sob:
    double j = i;
    double tY = log(j);
    double pX = (j - xMin) / (xMax - xMin);
    double pY = (tY - yMin) / (yMax - yMin);

    double x = WIDTH - pX * WIDTH;
    double y = HEIGHT - pY * HEIGHT;

if (j > xMin) SDL_RenderLine(renderer, prevX, prevY, x, y);
prevX = x;
prevY = y;

    // calc log then put point on scree 









    }
}



int main(int argc, char* argv[]){

    // I just used the SDL example code from documentation for this:
    // First time ever for me using SDL So heavy comments will remain

    cout << "Please input the min X value: ";
    cin >> xMin;

    cout << "\n\nPlease input the max X value: "; 
    cin>> xMax;
    cout << '\n';
    yMin = log(xMin), yMax = log(xMax);

vector<string> function = {"linear","log","logbase","quadratic","exponential"};
    cout << "Please select one of the following functions: \n\n1.) linear\n2.) log_10(n)\n3.) quadratic\n4.) exponential\n\n";
    cin >> selection;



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


    /*
     This creates the renderer.
     This allows the window to draw stuff.
     */
    
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr); 


    // Check that the window was successfully created
    if (window == NULL) {
        // In the case that the window could not be made...
        SDL_LogError(SDL_LOG_CATEGORY_ERROR, "Could not create window: %s\n", SDL_GetError());
        return 1;
    }




    int n = 100;

    while (!done) {
        SDL_Event event;

        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                done = true;
            }
        }


SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);   // background
SDL_RenderClear(renderer);
graphLog(renderer, n);                               // draws the curve
SDL_RenderPresent(renderer);                         // show it













































    }

    // Close and destroy the window
    SDL_DestroyWindow(window);

    // Clean up
    SDL_Quit();

    return 0;
}
