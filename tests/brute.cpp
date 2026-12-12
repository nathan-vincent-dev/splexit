// not my code once again

#include <iostream>
#include <vector>

#include "../tools/toolkit.hpp"

bool slowPrime(int n) {
    if (n < 2) return false;
    for (int d = 2; d < n; d++)
        if (n % d == 0) return false;
    return true;
}

int main() {
    std::vector<int> primes;

    for (int n = 0; n <= 1000; n++) {
        if (slowPrime(n)) primes.push_back(n);

        if (isPrime(n) != slowPrime(n)) {
            std::cout << "isPrime wrong at " << n << '\n';
            return 1;
        }
        if (sieve(n) != primes) {
            std::cout << "sieve wrong at " << n << '\n';
            return 1;
        }
    }
}
