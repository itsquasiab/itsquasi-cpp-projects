// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "softwareaus"

using namespace std;

const ll arr = 106, mod = 1e9 + 7;

ll a[arr], b[arr];
ll dp[arr][1000006];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    ll sump = 0;
    for (int i = 1; i <= n; ++i) cin >> a[i], sump += a[i];
    for (int i = 1; i <= n; ++i) cin >> b[i];
    for (int i = 1; i <= n; ++i){
        for (int j = 0; j <= sump; ++j){
            dp[i][j] = 1e18;
        }
    }
    dp[0][0] = 0;
    for (int i = 1; i <= n; ++i){
        for (int j = 0; j <= sump; ++j){
            if (dp[i - 1][j] != 1e18) dp[i][j] = min(dp[i][j], dp[i - 1][j] + b[i]);
            if (j >= a[i] && dp[i - 1][j - a[i]] != 1e18) dp[i][j] = min(dp[i][j], dp[i - 1][j - a[i]]);
        }
    }
    ll res = 1e18;
    for (int j = 0; j <= sump; ++j){
        res = min(res, max(j * 1ll, dp[n][j]));
    }
    cout << res;
    return 0;
}