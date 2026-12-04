// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define task "sapxepcong"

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
    string s;
    cin >> s;
    s += " ";
    string tmp;
    for (int i = 0; i < s.size(); ++i){
        if (isdigit(s[i])) tmp += s[i];
        else if (tmp != ""){
            num.push_back(tmp);
            tmp = "";
        }
    }
    string combine;
    sort (num.begin(), num.end(), sorter);
    for (auto c : num) combine += c + "+";
    combine.erase(combine.size() - 1, 1);
    cout << combine;
    return 0;
}