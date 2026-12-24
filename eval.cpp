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
//TODO finish writing evaluator


// Scan text, find operation, then call function


double exp(string n, string e){

    for(int i = 0; i < sz(e); i++) {


    }




}


double eval(string n){

    bool dontStop = true;
    int i = 0;
    string temp;
    /*
    
    Heres the plan

    Do 3 passes
    
    First: ^, !
    Second: *, /a
    Third: +, -

    */

    // Pass 1: !, ^
   



    while(dontStop == false) { // reads until it finds operator
        if (n[i] == '!')
        if (n[i] == '^')
 



        i++
    }
    i = 0

    while(dontStop == false) { // reads until it finds operator
        if (n[i] == '+')
        if (n[i] == '/')
        if (n[i] == '*')
        if (n[i] == '!')
        if (n[i] == '^')
        op[0][0] += n[i] * (multi);
 



        i++
    }




}
