// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#define ll long long
#define task "cuaso"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, int> cnt1, cnt2;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s, t;
    cin >> s >> t;
    for (char c : t) cnt2[c]++;
    int required = cnt2.size();
    int n = s.size();
    s = " " + s;
    int l = 1, r = 1;
    string res = s;
    int best_l = -1, best_len = 1e6, formed = 0;
    while (r <= n){
        cnt1[s[r]]++;
        if (cnt2.count(s[r]) && cnt1[s[r]] == cnt2[s[r]]) formed++;
        while (l <= r && formed == required){
            if (r - l + 1 < best_len){
                best_len = r - l + 1;
                best_l = l;
            }
            cnt1[s[l]]--;
            if (cnt2.count(s[l]) && cnt1[s[l]] < cnt2[s[l]]){
                formed--;
            }
            l++;
        }
        r++;
    }
    if (best_l == -1) cout << -1;
    else cout << s.substr(best_l, best_len);
    return 0;
}