// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <algorithm>
#define ll long long
#define task "tienhau"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

string s[arr];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    int mn = 1e6;
    for (int i = 1; i <= n; ++i){
        cin >> s[i];
        int t = s[i].size();
        mn = min(mn, t);
    }
    int l = 0, r = 0;
    for (int i = 0; i <= mn; ++i){
        bool f = 1;
        for (int j = 2; j <= n; ++j){
            if (s[j][i] != s[j - 1][i]){
                f = 0;
                break;
            }
        }
        if (f) l++;
        else break;
    }
    for (int i = 1; i <= n; ++i){
        reverse(s[i].begin(), s[i].end());
    }
    for (int i = 0; i <= mn; ++i){
        bool f = 1;
        for (int j = 2; j <= n; ++j){
            if (s[j][i] != s[j - 1][i]){
                f = 0;
                break;
            }
        }
        if (f) r++;
        else break;
    }
    cout << l << " " << r;
    return 0;
}