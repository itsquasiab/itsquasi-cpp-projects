// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#define ll long long
#define task "thaykytu"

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
    string s;
    int k;
    cin >> s >> k;
    int l = 0, r = 0, freq = 0, res = 0;
    while (r < s.size()){
        cnt[s[r]]++;
        freq = max(freq, cnt[s[r]]);
        if ((r - l + 1) - freq > k){
            cnt[s[l]]--;
            l++;
        }
        res = max(res, r - l + 1);
        r++;
    }
    cout << res;
    return 0;
}