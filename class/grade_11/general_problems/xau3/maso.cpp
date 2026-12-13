// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "maso"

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
    int t;
    string s;
    cin >> t >> s;
    if (t == 1){
        for (char c : s){
            cout << static_cast<int>(c);
        }
    }
    else {
        ll t = 0;
        for (int i = 0; i < s.size(); ++i){
            ll temp = t * 10 + (s[i] - '0');
            if (temp < 32 || temp > 126){
                cout << static_cast<char>(t);
                t = s[i] - '0';
            }
            else t = temp;
        }
        cout << static_cast<char>(t);
    }
    return 0;
}