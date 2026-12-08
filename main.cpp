// Goal: Plot log(x)
//
#include <algorithm>
#include <cmath>
#include <fstream>
#include <vector>
#include <iostream>
#include <functional>
#include <limits>
#include <iomanip>
#include <type_traits>
#include <cassert>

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

double change(int x, int i){ //double to output last #

    double lg = log(x);
    cout  << lg << '\n';

    x += 1;
    i--;

    if (i > 0) // recursion
        change(x,i);

}


int main(){

    // Initalization
    constexpr int width = 600, height = 400; // constexpr is fixed during compile
    
    int n;
    double x;
    cin >> x >> n;

    // Recursion start
    double j = change(x,n);
    cout << j << '\n';
     
    return 0;

}
