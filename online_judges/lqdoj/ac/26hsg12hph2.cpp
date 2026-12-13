// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "26hsg12hph2"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

bool prime[arr];

void sieve(){
    prime[0] = prime[1] = 1;
    for (int i = 2; i * i <= 1000000; ++i){
        if (!prime[i]){
            for (int j = i * i; j <= 1000000; j += i){
                prime[j] = 1;
            }
        }
    }
}

ll sum(ll x){
    ll t = 0;
    while (x){
        t += x % 10;
        x /= 10;
    }
    return t;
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
    int n;
    cin >> n;
    int res = 0;
    for (int i = 1; i <= n; ++i){
        ll a;
        cin >> a;
        if (!prime[a] && !prime[sum(a)]) res++;
    }
    cout << res;
    return 0;
}