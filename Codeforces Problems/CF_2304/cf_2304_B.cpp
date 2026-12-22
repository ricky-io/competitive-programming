#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {

    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        reverse(s.begin(), s.end());

        int sum = 3;

        if(s[0] == 'L') {
            cout << -1 << '\n';
            continue;
        }

        for(int i=1; i<s.length(); i++){
            if(s[i] == 'S'){
                sum = (sum*2 + 1);
            }
            else{
                sum++;
            }
        }

        cout << sum << '\n'; 

    }

    return 0;

}