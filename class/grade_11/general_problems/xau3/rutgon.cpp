// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "rutgon"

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
        ll cnt = 1;
        char current = s[0];
        string compress = "";
        for (int i = 1; i < s.size(); ++i){
            if (s[i] == current) cnt++;
            else {
                compress += current + (cnt >= 2 ? to_string(cnt) : "");
                current = s[i];
                cnt = 1;
            }
        }
        compress += current + (cnt >= 2 ? to_string(cnt) : "");
        cout << compress;
    }
    else {
        char current = s[0];
        string decompress = "";
        ll sz = 0;
        for (int i = 1; i < s.size(); ++i){
            if (isdigit(s[i])){
                sz = sz * 10 + (s[i] - '0');
            } 
            else {
                decompress.append((sz == 0 ? 1 : sz), current);
                current = s[i];
                sz = 0;
            }
        }
        decompress.append((sz == 0 ? 1 : sz), current);
        cout << decompress;
    }
    return 0;
}