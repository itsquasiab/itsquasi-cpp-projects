// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "danhba"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<string, bool> distinct;
vector<string> phone;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    cin.ignore();
    while (n--){
        string s;
        getline(cin, s);
        string num = "";
        for (int i = 0; i < s.size(); ++i){
            if (isdigit(s[i])) num += s[i];
        }
        string phone_number;
        //cout << (num[0] == '8' && num[1] == '4') << "->";
        if (num.size() >= 2 && num[0] == '8' && num[1] == '4'){
            phone_number = "0";
            for (int i = 2; i < num.size(); ++i){
                phone_number += num[i];
            }
        }
        else phone_number = num;
        if (phone_number.size() == 10 && phone_number[0] == '0'){
            phone_number.insert(phone_number.begin() + 4, '.');
            phone_number.insert(phone_number.begin() + 8, '.');
            phone.push_back(phone_number);
            distinct[phone_number] = 1;
        }
        else phone.push_back("SAI");
        //cout << phone_number << "\n";
    }
    for (auto i : phone) cout << i << "\n";
    cout << distinct.size();
    return 0;
}