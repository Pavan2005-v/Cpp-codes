#include <bits/stdc++.h>
using namespace std;
const int size = 10;
void Seive(vector<bool> &primes)
{
    int n = primes.size();
    primes[0] = false;
    primes[1] = false;
    for (int i = 2; i * i <= n; i++)
    {
        if (primes[i])
        {
            for (int j = i * i; j < n; j += i)
            {
                primes[j] = false;
            }
        }
    }
}
int main()
{
    vector<bool> primes(size + 1, true);
    Seive(primes);
    for (int i = 0; i < size + 1; i++)
    {
        if (primes[i])
        {
            cout << i << " ";
        }
    }
}