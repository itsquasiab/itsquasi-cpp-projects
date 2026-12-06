// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <algorithm>
#define ll long long
#define task "26hsg9dla4"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7, bs = 31;

ll hs[arr], hr[arr], pw[arr];

void make_hash(string s){
    pw[0] = 1;
    string s1 = " " + s;
    //cout << s1 << "\n";
    for (int i = 1; i < s1.size(); ++i){
        hs[i] = (hs[i - 1] * bs + (s1[i] - 'a' + 1)) % mod;
        pw[i] = (pw[i - 1] * bs) % mod;
    }
    string s2 = s;
    reverse(s2.begin(), s2.end());
    s2 = " " + s2;
    //cout << s2 << "\n";
    for (int i = 1; i < s2.size(); ++i){
        hr[i] = (hr[i - 1] * bs + (s2[i] - 'a' + 1)) % mod;
    }
}

ll get_hash(int l, int r, bool reverse){
    if (!reverse) return ((hs[r] - hs[l - 1] * pw[r - l + 1]) + mod * mod) % mod;
    else return ((hr[r] - hr[l - 1] * pw[r - l + 1]) + mod * mod) % mod;
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s;
    int n;
    cin >> s >> n;
    make_hash(s);
    while (n--){
        int a, b;
        cin >> a >> b;
        if (get_hash(a, b, 0) == get_hash(s.size() - b + 1, s.size() - a + 1, 1)) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}