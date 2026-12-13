// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "doixung"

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
    getline(cin, s);
    string x = "";
    for (int i = 0; i < s.size(); ++i){
        if (isalpha(s[i])) x.append(1, tolower(s[i]));
    }
    int i = 0, j = x.size() - 1, fixes = 0;
    while (i < j){
        if (x[i] != x[j]){
            if (x[i] < x[j]) x[j] = x[i];
            else x[i] = x[j];
            fixes++;
        }
        i++;
        j--;
    }
    cout << fixes << "\n" << x;
    return 0;
}