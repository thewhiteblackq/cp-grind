// For encoding an even-length binary string into a sequence of A, T, C, and G, we iterate from left to right and replace the characters as follows:

    /*00 is replaced with A
    01 is replaced with T
    10 is replaced with C
    11 is replaced with G

Given a binary string SS of length NN (NN is even), find the encoded sequence.*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void encoding_binarystring(string& ss){
    for (size_t i = 0  ; i<ss.length() ;i+=2){
        string pair = ss.substr(i,2);

        if (pair == "00") cout<<"A";
        else if(pair == "01") cout<<"T";
        else if (pair == "10") cout<<"C";
        else if (pair == "11") cout<<"G";
    }
}


void solve() {
    int n ;
    cin >>n;
    string s;
    cin >>s;
    encoding_binarystring(s);
    cout<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t ;
    cin >>t;
    while (t--) solve();
    return 0;
}
