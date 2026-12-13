// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "caesar"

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
    int t, k;
    string s;
    cin >> t >> k;
    cin.ignore();
    getline(cin, s);
    if (t == 1){
        for (int i = 0; i < s.size(); ++i){
            if (isalpha(s[i])){
                char c = char((s[i] - (isupper(s[i]) ? 'A' : 'a') + k + 26) % 26 + (isupper(s[i]) ? 'A' : 'a'));
                s[i] = c;
            }
        }
    }
    else {
        k = - k;
        for (int i = 0; i < s.size(); ++i){
            if (isalpha(s[i])){
                char c = char((s[i] - (isupper(s[i]) ? 'A' : 'a') + k + 26) % 26 + (isupper(s[i]) ? 'A' : 'a'));
                s[i] = c;
            }
        }
    }
    cout << s;
    return 0;
}