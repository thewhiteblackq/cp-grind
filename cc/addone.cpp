#include <bits/stdc++.h>
using namespace std;

using ll = long long;

string num_plus(string& s){
    ll n = s.size();
    int carry = 1;

    for (ll i= n-1; i>=0 ; i--){
        int digit  = s[i]-'0'+carry;
        s[i]=(digit%10)+'0';
        carry = digit/10;

        if (carry == 0){
            break;
        } 
    }

    if (carry>0){
        s = '1' + s;
    }

    return s;
}


void solve() {
    string num;
    cin >>num;
    cout << num_plus(num)<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();
    return 0;
}
