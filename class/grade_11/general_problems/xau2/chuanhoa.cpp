// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define task "chuanhoa"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<string, int> cnt;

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
        cin.ignore();
        string s;
        getline(cin, s);
        stringstream ss(s);
        string x;
        string name;
        string email;
        while (ss >> x){
            for (int i = 0; i < x.size(); ++i) x[i] = tolower(x[i]);
            email += x[0];
            x[0] = toupper(x[0]);
            name += x + " ";
        }
        cout << name << "\n";
        email.pop_back();
        for (int i = name.size() - 2; i >= 0; --i){
            if (name[i] == ' ') break;
            char ch = tolower(name[i]);
            email = ch + email;
        }
        cnt[email]++;
        cout << email << (cnt[email] >= 2 ? to_string(cnt[email]) : "") << "@chuyentin.edu.vn\n";
    }
    return 0;
}