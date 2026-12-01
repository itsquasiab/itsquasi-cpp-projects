// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#define ll long long
#define task "23hsg12hti1"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<ll, int> cnt;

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
    cnt[0] = 1;
    ll sum = 0, res = 0;
    for (int i = 1; i <= n; ++i){
        ll a;
        cin >> a;
        sum += a;
        res += cnt[sum];
        cnt[sum]++;
    }
    cout << res;
    return 0;
}