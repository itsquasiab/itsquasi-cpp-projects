#include <bits/stdc++.h>
#define ll long long
#define task "cau2"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, ll> cnt;

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r")){
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n, k;
    string s;
    cin >> n >> k >> s;
    int i = 0, j = 0, res = 1e6;
    bool f = 0;
    while (i < n && j < n){
        cnt[s[j]]++;
        while (cnt.size() >= k){
            res = min(res, j - i + 1);
            f = 1;
            cnt[s[i]]--;
            if (cnt[s[i]] == 0) cnt.erase(s[i]);
            i++;
        }
        j++;
    }
    cout << (f ? res : -1);
    return 0;
}
