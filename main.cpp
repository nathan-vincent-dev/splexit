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

//refactor(main): move toolkit to seperate file

// Toolkit





/* 

    Find Mid point

    Finds the midpoint between 2 numbers

    Complexity: O(1)

*/

constexpr double findMiddle(double lo, double hi) {
    return lo + (hi - lo)/2;
}


/*

    Is Prime
    
    Finds if the input is prime

    Complexity: O(1)

*/

constexpr bool isPrime(int num) {
    if (num == 0) return false;
    if (num % 2 == 0) return false;
    else if (num % 2 == 1) return true;
    else static_assert("Could not determine 'isPrime', did you input something wrong?"); return 0;
}


/*
    Seive of eratothenes

    Finds all primes up to num

    Complexity: O(n*sqrt(n))
*/

vector<int> sieve(int num) {
    vector<int> sieve;
    vector<bool> primes(num + 1, 0);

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
