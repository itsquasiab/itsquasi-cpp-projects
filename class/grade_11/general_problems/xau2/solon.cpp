// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define task "solon"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

vector<string> num;

bool sorter(string a, string b){
    if (a.size() == b.size()){
        for (int i = 0; i < a.size(); ++i){
            if (a[i] == b[i]) continue;
            return a[i] < b[i];
        }
    }
    return a.size() < b.size();
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    while (n--){
        string a;
        cin >> a;
        while (a.size() && a[0] == '0'){
            a.erase(0, 1);
        }
        if (a == "") a = "0";
        num.push_back(a);
    }
    sort (num.begin(), num.end(), sorter);
    for (auto i : num) cout << i << "\n";
    return 0;
}