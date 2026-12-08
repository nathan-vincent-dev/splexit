// Goal: Plot log(x)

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


// INITALIZATION:

// Set the vars
int WIDTH = 600, HEIGHT = 400; // pixel size for window

//docs(main): clean up comments
//refactor(main): move toolkit to seperate file

// Toolkit (basic math functions for easy use)

constexpr double findMiddle(double lo, double hi) {
    return lo + (hi - lo)/2;
} // function that finds mid point

constexpr bool isPrime(int num) {
    if (num == 0) return false;
    if (num % 2 == 0) return false;
    else if (num % 2 == 1) return true;
    else static_assert("Could not determine 'isPrime', did you input something wrong?");
}

/*
    Seive of eratothenes.
    Finds all primes up to num.
    O(n*sqrt(n))
*/

vector<int> sieve(double num, bool isInt) {
    vector<int> sieve;
    vector<bool> primes(num + 1, 0);

    if (isInt == true)
        for (int j = 2; j * j <= num; j++)
            if (primes[j] == true)
                for (int i = j * j; i <= j; i += j);
   
    for (int i = 2; i <= num; i++)
        if (primes[i]) sieve.push_back(i);
    return sieve;
}







int main(){

    
    int n;
    double x;
    cin >> x >> n;
     
    return 0;

}
