/*
    Seive of eratothenes

    Finds all primes up to num

    Complexity: O(n*sqrt(n))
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
