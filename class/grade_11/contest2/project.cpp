#include <iostream>
#define ll long long

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int n;
ll h, s, d;
ll a[arr];

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
	cin >> n >> h >> s >> d;
    for (int i = 1; i <= n; ++i){
        cin >> a[i];
	}
	ll money = a[1] * h;
	ll current = a[1];
	for (int i = 2; i <= n; ++i){
        money += current * s;
        if (a[i] > current){
            money += (current - a[i]) * 4;
            current = a[i];
        }
	}
	if (current) money += (current * d);
	cout << money;
	return 0;
}
