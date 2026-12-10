// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <vector>
#define ll long long
#define task "ndivisors"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

bool prime[arr];
vector<ll> pr;

void sieve(){
    prime[0] = prime[1] = 1;
    for (int i = 2; i * i <= arr; ++i){
        if (!prime[i]){
            for (int j = i * i; j < arr; j += i){
                prime[j] = 1;
            }
        }
    }
    for (int i = 2; i < arr; ++i){
        if (!prime[i]) pr.push_back(i);
    }
}

ll discount(ll n){
    ll res = 1;
    for (int i = 0; pr[i] * pr[i] <= n; ++i){
        if (n % pr[i] == 0){
            ll e = 0;
            while (n % pr[i] == 0){
                n /= pr[i];
                e++;
            }
            res *= (e + 1);
        }
    }
    if (n > 1) res *= 2;
    return res;
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    sieve();
    int n;
    cin >> n;
    for (ll i = 1; i <= 1000000; ++i){
        if (discount(i) == n){
            cout << i;
            return 0;
        }
    }
    return 0;
}