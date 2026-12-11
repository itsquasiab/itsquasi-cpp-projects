// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "26hsg12hph1"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s;
    cin >> s;
    string nonum;
    ll sum = 0;
    for (char c : s){
        if (isdigit(c)){
            sum += (c - '0');
        }
        else nonum = c + nonum;
    }
    cout << sum << "\n";
    if (nonum.empty()) cout << -1;
    else{
        cout << nonum;
    }
    return 0;
}