#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {

	    int n;
        cin >> n;

        string s;
        cin >> s;

        string res = "";

        for(int i=0; i<n; i++){
            if(s[i] == 'A') res += "Alpha ";
            else if(s[i] == 'B') res += "Bravo ";
            else res += "Charlie ";
        }

        cout << res << '\n';


    return 0;

}
