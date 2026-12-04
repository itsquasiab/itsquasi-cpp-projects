// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#define ll long long
#define task "xauconk"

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
    int k;
    cin >> a >> k;
    int n = a.size();
    a = " " + a;
    int l = 1, r = 1, res = 0;
    while (r <= n){
        cnt[a[r]]++;
        while (cnt.size() > k){
            cnt[a[l]]--;
            if (cnt[a[l]] == 0) cnt.erase(a[l]);
            l++;
        }
        res = max(res, r - l + 1);
        r++;
    }
    cout << res;
    return 0;
}