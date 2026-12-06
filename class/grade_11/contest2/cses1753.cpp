#include <iostream>
#define ll long long

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7, bs = 31;

ll hs[arr], ht, pw[arr];

ll get(int i, int j){
    return (hs[j] - hs[i - 1] * pw[j - i + 1] + mod * mod) % mod;
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
	string s, t;
	cin >> s >> t;
	int ss = s.size(), st = t.size();
	s = " " + s;
	t = " " + t;
	pw[0] = 1;
    for (int i = 1; i <= ss; ++i){
        hs[i] = (hs[i - 1] * bs + (s[i] - 'a' + 1)) % mod;
        pw[i] = (pw[i - 1] * bs) % mod;
    }
    for (int i = 1; i <= st; ++i){
        ht = (ht * bs + (t[i] - 'a' + 1)) % mod;
    }
    int res = 0;
    for (int i = st; i <= ss; ++i){
        if (get(i - st + 1, i) == ht) res++;
    }
    cout << res;
	return 0;
}
