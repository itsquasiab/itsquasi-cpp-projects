// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "natdiv20"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll cnt[arr], sum[arr];

void sieve(){
    for (int i = 1; i <= 1000000; ++i){
        for (int j = i; j <= 1000000; j += i){
            cnt[j]++;
            sum[j] += i;
        }
    }
    for (int i = 2; i <= 1000000; ++i){
        cnt[i] += cnt[i - 1];
        sum[i] += sum[i - 1];
    }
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
        int l, r;
        cin >> l >> r;
        cout << cnt[r] - cnt[l - 1] << " " << sum[r] - sum[l - 1] << "\n";
    }
    return 0;
}