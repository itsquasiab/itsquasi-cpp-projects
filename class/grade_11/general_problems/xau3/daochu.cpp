// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "daochu"

using namespace std;

const ll arr = 1e5 + 6, mod = 1e9 + 7;

unordered_map<string, int> cnt;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    while (n--){
        string a;
        cin >> a;
        sort (a.begin(), a.end());
        cnt[a]++;
    }
    ll pair = 0, mx = 0;
    for (auto i : cnt){
        pair += (i.second * (i.second - 1) / 2);
        mx = max(mx, i.second);
    }
    cout << pair << "\n" << mx;
    return 0;
}