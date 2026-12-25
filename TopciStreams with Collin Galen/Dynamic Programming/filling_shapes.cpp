#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {

	    int n;
	    cin >> n;
	    
        vector<int> dp(n+1);

        dp[0] = 1;
        dp[1] = 0;

        for(int i=2; i<=n; i++) dp[i] = 2 * dp[i-2];

        cout << dp[n] << '\n';

        return 0;
	

}
