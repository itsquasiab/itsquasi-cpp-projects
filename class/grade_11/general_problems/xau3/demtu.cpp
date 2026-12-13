// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "demtu"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

map<string, int> cnt;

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
    s.append(1, '0');
    string x = "";
    ll words = 0;
    for (int i = 0; i < s.size(); ++i){
        if (isalpha(s[i])){
            x.append(1, tolower(s[i]));
        }
        else {
            if (x.size()){
                cnt[x]++;
                x = "";
                words++;
            }
        }
    }
    cout << words << "\n" << cnt.size() << "\n";
    ll current = 0;
    string wd40;
    for (auto i : cnt){
        if (i.second > current){
            current = i.second;
            wd40 = i.first;
        }
    }
    cout << wd40 << " " << current;
    return 0;
}