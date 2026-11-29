// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define task "hoanvi"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, int> cnt, firstpos;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string a, b;
    cin >> a >> b;
    for (int i = 0; i < a.size(); ++i){
        if (!cnt.count(a[i])) firstpos[a[i]] = i + 1;
        cnt[a[i]]++;
    }
    int t = -1;
    for (auto i : cnt){
        if (i.second == 1){
            t = firstpos[i.first];
        }
    }
    for (int i = 0; i < b.size(); ++i){
        cnt[b[i]]--;
    }
    bool f = 1;
    for (auto i : cnt){
        if (i.second != 0){
            f = 0;
            break;
        }
    }
    cout << (f ? "YES\n" : "NO\n") << t;
    return 0;
}