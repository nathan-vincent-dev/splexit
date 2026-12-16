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
//TODO move each function to diff file
//TODO remove CLI and transition to GUI~

double WIDTH = 600, HEIGHT = 400;
double xMin, xMax, yMin, yMax;
int selection = 0;



void graphQuadratic(SDL_Renderer* renderer, double n, double a, double b, double c){

    yMin = (xMin) * (a) * (a) + (xMin) * (b) + (c), yMax = (xMax) * (a) * (a) + (xMax) * (b) + (c);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;


    for (double i = xMin; i <= xMax; i+=0.1){

        double j = i;
        double tY = (j) * (j) * (a) + (j) * (b) + (c);
        double pX = (j - xMin) / (xMax - xMin);
        double pY = (tY - yMin) / (yMax - yMin);

        double x = pX * WIDTH;
        double y = HEIGHT - pY * HEIGHT;

    if (j > xMin) SDL_RenderLine(renderer, prevX, prevY, x, y); // judges based off of previous, so this prevents first value from juding nothing
        prevX = x;
        prevY = y;

    }
}