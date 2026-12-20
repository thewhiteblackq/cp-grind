//String to Integer (atoi) Rules:

    /*Spaces: Ignore any spaces at the very beginning.
    1. Sign: Check if the first non-space character is + (positive) or - (negative). If there is no sign, assume it is positive.
    2. Digits: Read numbers digit by digit. Stop reading as soon as you hit a letter, space, or any other non-digit character.
    3. Letters/Other characters: If the string starts with a letter or has no numbers, the result is 0.
    4. Overflow (Limits): If the final number is too big or too small for a standard integer, clamp it to fit strictly between −2147483648−2147483648 and 21474836472147483647.*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;


    int myAtoi(const string& s) {
        ll n = s.size();
        int i = 0;

        while(i< n && isspace(s[i])){
            i++;
        }
        if (i == n ) return 0;

        int sign =1;
        if (s[i] == '+' || s[i] =='-'){
            if (s[i] == '-') sign = -1;
            i++;
        }
        long long result = 0;
        while(i < n && isdigit(s[i])){
            int d = s[i] -'0';

            if (result> (INT_MAX - d)/10) return INT_MAX;
            else {
                if (result> ((long long)INT_MAX -1 +d)/10) return INT_MIN;
            }

            result = result *10 +d;
            i++;

        }
        return (int)(result * sign);
        
    }

    

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t ;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        cout << myAtoi(s)<<"\n";
    }
    return 0;
}
