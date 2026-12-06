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
	int n;
	string s;
	cin >> n;
	while (n--){
        cin >> s;
        int res = 0, tmp = 0;
        for (int i = 0; i < s.size(); ++i){
            if (s[i] == 'A' || s[i] == 'N' || s[i] == 'H'){
                res = max(res, tmp);
                tmp = 0;
            }
            else tmp++;
        }
        cout << (res ? res : -1) << "\n";
	}
	return 0;
}
