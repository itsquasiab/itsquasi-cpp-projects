// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "phama"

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
    string c, v;
    cin >> c;
    cin.ignore();
    getline(cin, v);
    string x = "";
    ll k = 30;
    bool found = 0;
    for (int i = 0; i < v.size(); ++i){
        if (isalpha(v[i])){
            x.append(1, v[i]);
        }
        else {
            if (x.size() == c.size()){
                ll baseline = x[0] - c[0];
                bool f = 1;
                for (int j = 1; j < x.size(); ++j){
                    if (x[j] - c[j] != baseline){
                        f = 0;
                        break;
                    }
                }
                if (f) k = min(k, baseline), found = 1;
            }
            x = "";
        }
    }
    if (found){
        cout << k << "\n";
        for (int i = 0; i < v.size(); ++i){
            if (isalpha(v[i])){
                char c = char((v[i] - (isupper(v[i]) ? 'A' : 'a') - k + 26) % 26 + (isupper(v[i]) ? 'A' : 'a'));
                cout << c;
            }
            else cout << v[i];
        }
    }
    else cout << -1;
    return 0;
}