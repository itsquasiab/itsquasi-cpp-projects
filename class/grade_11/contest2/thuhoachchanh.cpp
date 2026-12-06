#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
#define ll long long

using namespace std;

const ll arr = 3e3 + 6, mod = 1e9 + 7;

struct lm{
    int a;
    ll b;
};

vector<lm> lemons;

bool sorter(lm a, lm b){
    if (a.a == b.a) return a.b > b.b;
    return a.a < b.a;
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
	int t;
	cin >> t;
	while (t--){
        int n;
        ll v;
        cin >> n >> v;
        int mx = 0, mn = 1e6;
        for (int i = 1; i <= n; ++i){
            int a;
            ll b;
            cin >> a >> b;
            mx = max(mx, a + 1);
            mn = min(mn, a);
            lemons.push_back({a, b});
        }
        sort (lemons.begin(), lemons.end(), sorter);
        ll res = 0;
        int j = 0;
        for (int day = mn; day <= mx && j < n; ++day) {
            ll daily = 0;

            while (j < n &&
                   (lemons[j].a == day ||
                    lemons[j].a + 1 == day) &&
                   daily + lemons[j].b <= v) {

                daily += lemons[j].b;
                res += lemons[j].b;
                ++j;
            }
        }
        cout << res << "\n";
        lemons.clear();
	}
	return 0;
}
