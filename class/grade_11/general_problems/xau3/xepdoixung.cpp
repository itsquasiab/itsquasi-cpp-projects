// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "xepdoixung"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

map<char, int> cnt;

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
    for (char c : s){
        cnt[c]++;
    }
    int odds = 0;
    string x;
    char mid;
    for (auto i : cnt){
        if (i.second & 1){
            if (!mid) mid = i.first;
            odds++;
        }
        x.append(i.second / 2, i.first);
    }
    string y = x;
    reverse(y.begin(), y.end());
    cout << odds - 1 << "\n" << x << mid << y;
    return 0;
}