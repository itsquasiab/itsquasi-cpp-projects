// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#include <vector>
#define ll long long
#define task "vitrihv"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, int> cnt, cntp;

vector<int> res;

bool find_match(){
    for (char c = 'a'; c <= 'z'; ++c){
        if (cnt[c] != cntp[c]) return 0;
    }
    return 1;
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string t, p;
    cin >> t >> p;
    for (int i = 0; i < p.size(); ++i){
        cnt[t[i]]++;
        cntp[p[i]]++;
    }
    if (find_match()) res.push_back(1);
    for (int i = p.size(); i < t.size(); ++i){
        cnt[t[i]]++;
        cnt[t[i - p.size()]]--;
        if (find_match()) res.push_back(i - p.size() + 2);
    }
    cout << res.size() << "\n";
    for (auto i : res) cout << i << " ";
    return 0;
}