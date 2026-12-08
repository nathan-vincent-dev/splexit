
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
