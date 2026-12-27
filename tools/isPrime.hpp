/*

    Is Prime
    
    Finds if the input is prime

    Complexity: O(sqrt(n))

*/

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
    if (num < 2) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    for (int d = 3; d <= num / d; d += 2)
        if (num % d == 0) return false;
    return true;
}
