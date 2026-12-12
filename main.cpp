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

double WIDTH = 600, HEIGHT = 400;
double xMin, xMax, yMin, yMax;
int selection = 0;



void graphLinear(SDL_Renderer* renderer, double n, double p){
    yMin = xMin, yMax = xMax;
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;

// 1 = linear 2 = log 3 = quadratic 4 = exponential 0 = not selected

    for (double i = xMin; i <= xMax; i+=0.1){
    

// (x - xMin) / (xMax - xMin)

    // ts is so messy :sob:
    double j = i;
    double tY = j * p;
    double pX = (j - xMin) / (xMax - xMin);
    double pY = (tY - yMin) / (yMax - yMin);

    double x = pX * WIDTH;
    double y = HEIGHT - pY * HEIGHT;

if (j > xMin) SDL_RenderLine(renderer, prevX, prevY, x, y);
prevX = x;
prevY = y;

    }
}


void graphLog(SDL_Renderer* renderer, double n){
    yMin = log(xMin), yMax = log(xMax);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;

// 1 = linear 2 = log 3 = quadratic 4 = exponential 0 = not selected

    for (double i = xMin; i <= xMax; i+=0.1){
    

// (x - xMin) / (xMax - xMin)

    // ts is so messy :sob:
    double j = i;
    double tY = log(j);
    double pX = (j - xMin) / (xMax - xMin);
    double pY = (tY - yMin) / (yMax - yMin);

    double x = pX * WIDTH;
    double y = HEIGHT - pY * HEIGHT;

if (j > xMin) SDL_RenderLine(renderer, prevX, prevY, x, y);
prevX = x;
prevY = y;

    }
}
void graphQuadratic(SDL_Renderer* renderer, double n, double a, double b, double c){

    yMin = (xMin) * (a) * (a) + (xMin) * (b) + (c), yMax = (xMax) * (a) * (a) + (xMax) * (b) + (c);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;

    // 1 = linear 2 = log 3 = quadratic 4 = exponential 0 = not selected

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
void graphExponential(SDL_Renderer* renderer, double n){
    yMin = pow(xMin,n), yMax = pow(xMax,n);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;

// 1 = linear 2 = log 3 = quadratic 4 = exponential 0 = not selected

    for (double i = xMin; i <= xMax; i+=0.1){
    

// (x - xMin) / (xMax - xMin)

    // ts is so messy :sob:
    double j = i;
    double tY = pow(n,j);
    double pX = (j - xMin) / (xMax - xMin);
    double pY = (tY - yMin) / (yMax - yMin);

    double x = pX * WIDTH;
    double y = HEIGHT - pY * HEIGHT;

if (j > xMin) SDL_RenderLine(renderer, prevX, prevY, x, y);
prevX = x;
prevY = y;

    }
}



void graphSqrt(SDL_Renderer* renderer, double n){
     
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    double prevX = 0, prevY = 0;

// 1 = linear 2 = log 3 = quadratic 4 = exponential 0 = not selected

    assert(selection == 0 && "Wrong input!");
    for (double i = xMin; i <= xMax; i+=0.1){
    

// (x - xMin) / (xMax - xMin)

    // ts is so messy :sob:
    double j = i;
    double tY = sqrt(j);
    double pX = (j - xMin) / (xMax - xMin);
    double pY = (tY - yMin) / (yMax - yMin);

    double x = pX * WIDTH;
    double y = HEIGHT - pY * HEIGHT;

if (j > xMin) SDL_RenderLine(renderer, prevX, prevY, x, y);
prevX = x;
prevY = y;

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

vector<string> function = {"linear","log","logbase","quadratic","exponential"};
    cout << "Please select one of the following functions: \n\n1.) linear\n2.) log_10(n)\n3.) quadratic\n4.) exponential\n\n";
    cin >> selection;

    double n = 100;
    double p = 0, a = 0, b = 0, c = 0;
    
    // Linear
    if (selection == 1){
        cout << "Please select the starting value: ";
        cin >> n;
        cout << '\n';

        cout << "Please select the slope: ";
        cin >> p;
        cout << '\n';
    }
    
    // Log_10
    if (selection == 2){
        cout << "Please select the starting value: ";
        cin >> n;
        cout << '\n';
    }
    
    // Quadratic
    if (selection == 3){
        cout << "Please select the starting value: ";
        cin >> n;
        cout << '\n';

        cout << "Please select the a, b, and c (seperate each with space or new line): ";
        cin >> a >> b >> c;
        cout << '\n';
    }

    
    // Exponential
    if (selection == 4){
        cout << "Please select the starting value: ";
        cin >> n;
        cout << '\n';
    }

    //Sqrt
    if (selection == 5){
        cout << "Please select the starting value: ";
        cin >> n;
        cout << '\n';
    }


    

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




    while (!done) {
        SDL_Event event;

        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                done = true;
            }
        }


assert((selection == 1) || (selection == 2) || (selection == 3) || (selection == 4) && "Wrong input! Please pick a real integer(1-4)");
if (selection == 1){
    SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255); 
    SDL_RenderClear(renderer);
    graphLinear(renderer, n,p);                           
    SDL_RenderPresent(renderer);}

if (selection == 2){
   SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);   // background
    SDL_RenderClear(renderer);
    graphLog(renderer, n);                               // draws the curve
    SDL_RenderPresent(renderer);                         // show it
}

if (selection == 3){
    SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);   // background
    SDL_RenderClear(renderer);
    graphQuadratic(renderer, n,a,b,c);                               // draws the curve
    SDL_RenderPresent(renderer);                         // show it
}

if (selection == 4){
    SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);   // background
    SDL_RenderClear(renderer);
    graphExponential(renderer, n);                               // draws the curve
    SDL_RenderPresent(renderer);                         // show it
}

if (selection == 5){
   SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);   // background
    SDL_RenderClear(renderer);
    graphSqrt(renderer, n);                               // draws the curve
    SDL_RenderPresent(renderer);                         // show it
}


    }

    // Close and destroy the window
    SDL_DestroyWindow(window);

    // Clean up
    SDL_Quit();

    return 0;
}
