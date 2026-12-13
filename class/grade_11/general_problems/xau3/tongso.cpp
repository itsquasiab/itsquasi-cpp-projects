// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "tongso"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

string addnum(string a, string b){
    if (a.size() > b.size()) swap(a, b);
    while (a.size() < b.size()) a = '0' + a;
    ll carry = 0;
    string sum = "";
    for (int i = a.size() - 1; i >= 0; --i){
        ll calc = (a[i] - '0') + (b[i] - '0') + carry;
        carry = calc / 10;
        char add = char((calc % 10) + '0');
        sum = add + sum;
    }
    if (carry) sum = char((carry % 10) + '0') + sum;
    return sum;
}

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s;
    getline(cin, s);
    string num = "", sumstr = "0";
    ll sum = 0;
    bool trailing = 1;
    for (int i = 0; i < s.size(); ++i){
        if (isdigit(s[i])){
            if (s[i] == '0' && trailing) continue;
            num += s[i];
            trailing = 0;
            sum += (s[i] - '0');
        }
        else {
            sumstr = addnum(sumstr, num);
            num = "";
            trailing = 1;
        }
    }
    sumstr = addnum(sumstr, num);
    cout << sum << "\n" << sumstr;
    return 0;
}