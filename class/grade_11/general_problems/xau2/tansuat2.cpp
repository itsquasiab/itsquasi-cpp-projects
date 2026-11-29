// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#define ll long long
#define task "tansuat2"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, int> cnt;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string a;
    cin >> a;
    int mx = 0, ms = 0;
    char ch;
    for (int i = 0; i < a.size(); ++i){
        a[i] = tolower(a[i]);
        if (islower(a[i])){
            cnt[a[i]]++;
        }
        mx = max(mx, cnt[a[i]]);
    }
    for (auto i :cnt){
        if (i.second > ms && i.second != mx){
            ms = i.second;
            ch = i.first;
        }
        else if (i.second == ms && i.first < ch) ch = i.first;
    }
    if (ms != 0) cout << ch;
    else cout << "NONE";
    return 0;
}