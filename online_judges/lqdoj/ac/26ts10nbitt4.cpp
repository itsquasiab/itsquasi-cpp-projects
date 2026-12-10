// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "26ts10nbitt4"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll a[arr];
ll st[4 * arr];

void build(int id, int l, int r){
    if (l == r){
        st[id] = a[l];
        return;
    }
    int mid = (l + r) >> 1;
    build(id << 1, l, mid);
    build(id << 1 | 1, mid + 1, r);
    st[id] = __gcd(st[id << 1], st[id << 1 | 1]);
}

ll get(int id, int l, int r, int u, int v){
    if (v < l || r < u) return 0;
    if (u <= l && r <= v) return st[id];
    int mid = (l + r) >> 1;
    return __gcd(get(id << 1, l, mid, u, v), get(id << 1 | 1, mid + 1, r, u, v));
}

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        for (int i = 1; i <= n; ++i) cin >> a[i], a[i] = abs(a[i]);
        int i = 1;
        ll res = 1;
        ll gcdd = a[1];
        build(1, 1, n);
        for (int j = 2; j <= n; ++j){
            gcdd = __gcd(get(1, 1, n, i, j - 1), a[j]);
            while (i <= j && gcdd == 1){
                gcdd = __gcd(get(1, 1, n, i + 1, j - 1), a[j]);
                i++;
            }
            res = max(res, j - i + 1);
        }
        cout << res << "\n";
    }
    return 0;
}