#include <iostream>
#define ll long long
#define task "xaucon"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7, bs = 31;

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r")){
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
	string s;
	cin >> s;
	int tmp = 0, res = 0;
	for (int i = 0; i < s.size(); ++i){
        if (s[i] == '0'){
            tmp++;
        }
        else {
            res = max(res, tmp);
            tmp = 0;
        }
	}
	res = max(res, tmp);
	cout << res;
	return 0;
}
