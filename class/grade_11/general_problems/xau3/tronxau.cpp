// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "tronxau"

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
    cin >> t >> k;
    if (t == 1){
        string a, b;
        cin >> a >> b;
        int i = 0, j = 0;
        while (i < a.size() && j < b.size()){
            cout << a.substr(i, k);
            cout << b.substr(j, k);
            i += k;
            j += k;
        }
        if (a.size() < b.size()){
            for (int i = a.size(); i < b.size(); ++i) cout << b[i];
        }
        else if (b.size() < a.size()){
            for (int i = b.size(); i < a.size(); ++i) cout << a[i];
        }
    }
    else {
        int sza;
        string c;
        cin >> sza >> c;
        int szb = c.size() - sza;
        string a, b;
        bool turn = 0;
        for (int i = 0; i < c.size(); i += k){
            if (a.size() == sza){
                b += c.substr(i, c.size());
                break;
            }
            else if (b.size() == szb){
                a += c.substr(i, c.size());
                break;
            }
            if (!turn) a += c.substr(i, k), turn = 1;
            else b += c.substr(i, k), turn = 0;
        }
        cout << a << "\n" << b;
    }
    return 0;
}