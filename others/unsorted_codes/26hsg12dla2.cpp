// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "26hsg12dla2"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

string res;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    while (n--){
        unordered_map<char, int> cnt;
        string a;
        cin >> a;
        for (char c : a){
            cnt[c]++;
        }
        for (auto i : cnt){
            if (i.second == 1){
                res.push_back(i.first);
                break;
            }
        }
    }
    cout << res;
    return 0;
}