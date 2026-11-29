// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "doitenbien"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int check(string s){
    if (s[0] == '_' || s[s.size() - 1] == '_') return 0;
    if (isupper(s[0])) return 0;;
    bool camel = 0, snake = 0;
    for (int i = 1; i < s.size(); ++i){
        if (isupper(s[i])) camel = 1;
        if (s[i] == '_') snake = 1;
        if (s[i - 1] == '_' && s[i] == '_') return 0;
        if (isupper(s[i - 1]) && isupper(s[i])) return 0;
    }
    if (camel == 1 && snake == 1) return 0;
    else if (camel) return 1;
    else return 2;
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
    int key = check(s);
    if (key == 1){
        string tosnake = "";
        for (int i = 0; i < s.size(); ++i){
            if (isupper(s[i])){
                tosnake += "_";
                tosnake += tolower(s[i]);
            }
            else tosnake += s[i];
        }
        cout << tosnake;
    }
    else if (key == 2){
        string tocamel = "";
        bool caps = 0;
        for (int i = 0; i < s.size(); ++i){
            if (s[i] == '_'){
                caps = 1;
            }
            else if (isalpha(s[i]) && caps) tocamel += toupper(s[i]), caps = 0;
            else tocamel += s[i];
        }
        cout << tocamel;
    }
    else {
        cout << "INVALID";
    }
    return 0;
}