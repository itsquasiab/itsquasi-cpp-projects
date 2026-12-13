// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "bangthay"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

map<char, bool> cnt;
vector<char> mp;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int t;
    string s, w;
    cin >> t >> w;
    cin.ignore();
    getline(cin, s);
    for (char c = 'a'; c <= 'z'; ++c) cnt[c] = 0;
    for (int i = 0; i < w.size(); ++i){
        if (!cnt[w[i]]){
            mp.push_back(w[i]);
            cnt[w[i]] = 1;
        }
    }
    for (auto i : cnt){
        if (!i.second) mp.push_back(i.first);
    }
    if (t == 1){
        for (int i = 0; i < s.size(); ++i){
            if (islower(s[i])){
                cout << mp[s[i] - 'a'];
            }
            else cout << s[i];
        }
    }
    else {
        for (int i = 0; i < s.size(); ++i){
            if (islower(s[i])){
                int j = find(mp.begin(), mp.end(), s[i]) - mp.begin();
                cout << char(j + 'a');
            }
            else cout << s[i];
        }
    }
    return 0;
}