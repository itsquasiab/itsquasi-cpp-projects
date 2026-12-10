// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "19olp304primecount"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

bool mk[31700];

vector<ll> primes;

void sieve(){
    mk[1] = mk[0] = 1;
    for (int i = 2; i <= 31623; ++i){
        if (!mk[i]){
            primes.push_back(i);
            for (int j = i * i; j <= 31623; j += i){
                mk[j] = 1;
            }
        }
    }
}

ll operation(ll l, ll r){
    vector<bool> marker(r - l + 1, 1);
    ll res = r - l + 1;
    for (ll i : primes){
        for (ll j = max(i * i, (l + i - 1) / i * i); j <= r; j += i){
            if (marker[j - l]){
                res--;
                marker[j - l] = 0;
            }
        }
    }
    if (l == 1 && marker[0]){
        res--;
        marker[0] = 0;
    }
    return res;
}

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    sieve();
    int t;
    cin >> t;
    while (t--){
        ll l, r;
        cin >> l >> r;
        cout << operation(l, r) << "\n";
    }
    return 0;
}