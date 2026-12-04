// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#define ll long long
#define task "DUONGDEP"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll a[arr];

unordered_map<ll, int> pos;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    ll k;
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) cin >> a[i], a[i] -= k;
    ll sum = 0;
    pos[0] = 0;
    bool f = 0;
    int u = 1e6, v = 0;
    for (int i = 1; i <= n; ++i){
        sum += a[i];
        if (pos.count(sum)){
            f = 1;
            int l = pos[sum] + 1, len = i - pos[sum];
            if (len > v){
                v = len;
                u = l;
            }
            else if (len == v){
                u = min(u, l);
            }
        }
        else pos[sum] = i;
    }
    if (!f) cout << 0;
    else cout << u << " " << v;
    return 0;
}