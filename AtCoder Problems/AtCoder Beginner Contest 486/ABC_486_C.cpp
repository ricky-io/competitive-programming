#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {

	    int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        int ans = 0;

        for(int i=0; i<n; i++){
            if(s[i] == 'o' && (i<k || s[i-k] != 'o')) ans++;
        }

        cout << ans << '\n';


    return 0;

}
