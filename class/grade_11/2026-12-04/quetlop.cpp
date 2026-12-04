// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "quetlop"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll dp[205][205];
char a[205][205];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int m, n;
    cin >> m >> n;
    for (int i = 1; i <= m; ++i){
        for (int j = 1; j <= n; ++j){
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= m; ++i){
        for (int j = 1; j <= n; ++j){
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + (a[i][j] == '*');
        }
    }
    cout << dp[m][n];
    return 0;
}