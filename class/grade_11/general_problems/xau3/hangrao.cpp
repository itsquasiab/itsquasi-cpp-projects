// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "hangrao"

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
    int t, r;
    cin >> t >> r;
    string s;
    cin.ignore();
    getline(cin, s);
    if (r == 1 || s.size() == 1) cout << s;
    else if (t == 1){
        vector<char> shape[r + 5];
        int j = 0, step = 1;
        for (int i = 0; i < s.size(); ++i){
            shape[j].push_back(s[i]);
            j += step;
            if (j == 0) step = 1;
            else if (j == r - 1) step = -1;
        }
        for (int i = 0; i < r; ++i){
            for (auto j : shape[i]) cout << j;
        }
    }
    else{
        vector<int> rcnt(r + 5, 0);
        int j = 0, step = 1;
        for (int i = 0; i < s.size(); ++i){
            rcnt[j]++;
            j += step;
            if (j == 0) step = 1;
            else if (j == r - 1) step = -1;
        }
        vector<string> rchar(r + 5);
        int of = 0;
        for (int i = 0; i < r; ++i){
            rchar[i] = s.substr(of, rcnt[i]);
            of += rcnt[i];
        }
        j = 0, step = 1;
        vector<int> ridx(r + 5, 0);
        for (int i = 0; i < s.size(); ++i){
            cout << rchar[j][ridx[j]++];
            j += step;
            if (j == 0) step = 1;
            else if (j == r - 1) step = -1;
        }
    }
    return 0;
}