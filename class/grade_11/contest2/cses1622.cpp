#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7, bs = 31;

vector<string> vec;
string s;
bool used[10];

void backtrack(int pos, string str, int n){
    if (pos > n){
        vec.push_back(str);
        return;
    }
    for (int i = 1; i <= n; ++i){
        if (!used[i]){
            str.push_back(s[i]);
            used[i] = 1;
            backtrack(pos + 1, str, n);
            str.pop_back();
            used[i] = 0;
        }
    }
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
	cin >> s;
	sort (s.begin(), s.end());
	int n = s.size();
	s = " " + s;
	backtrack(1, "", n);
	sort (vec.begin(), vec.end());
	vec.erase(unique(vec.begin(), vec.end()), vec.end());
	cout << vec.size() << "\n";
	for (auto i : vec) cout << i << "\n";
	return 0;
}
