
/*

    Is Prime
    
    Finds if the input is prime

    Complexity: O(1)

*/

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



constexpr bool isPrime(int num) {
    if (num == 0) return false;
    if (num % 2 == 0) return false;
    else if (num % 2 == 1) return true;
    else static_assert("Could not determine 'isPrime', did you input something wrong?"); 
    return 0;
}
