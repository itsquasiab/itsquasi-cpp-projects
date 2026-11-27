// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define task "tuchuan"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s;
    getline(cin, s);
    s += " ";
    string res, tmp;
    int t = 0;
    for (int i = 0; i < s.size(); ++i){
        if (isupper(s[i]) || islower(s[i])){
            tmp += s[i];
        }
        else {
            if (tmp != "") t++;
            if (tmp.size() > res.size()) res = tmp;
            tmp = "";
        }
    }
    cout << t << "\n" << res;
    return 0;
}