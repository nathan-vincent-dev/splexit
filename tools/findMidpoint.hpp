
/* 

    Find Mid point

    Finds the midpoint between 2 numbers

    Complexity: O(1)

*/

#include <cassert>

using namespace std;


constexpr double findMiddle(double lo, double hi) {
    return lo + (hi - lo)/2;
}
