// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "bangten"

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
    getline (cin, s);
    stringstream ss(s);
    string x;
    string res;
    while (ss >> x){
        bool upper = 1;
        string x1 = "";
        for (int i = 0; i < x.size(); ++i){
            if (isalpha(x[i])){
                if (upper) x1 += toupper(x[i]), upper = 0; 
                else x1 += tolower(x[i]);
            }
            else if (x[i] == '-'){
                x1 += x[i];
                upper = 1;
            }
        }
        if (x.size() && x[0] == '-'){
            if (res.size() && res[res.size() - 1] == ' ') res.pop_back();
        }
        if (x.size()){
            res += x1 + (x1[x1.size() - 1] == '-' ? "" : " ");
        }
    }
    if (res.size() && res[res.size() - 1] == ' ') res.pop_back();
    cout << res;
    return 0;
}