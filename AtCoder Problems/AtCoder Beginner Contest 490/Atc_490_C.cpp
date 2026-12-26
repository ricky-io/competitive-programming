#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	    int n;
        cin >> n;

        string a, b;
        cin >> a >> b;

        vector<vector<int>> dp(n+2, vector<int> (3, 0));

        for(int i=1; i<=n; i++){
            dp[i][0] = max({dp[i-1][0], dp[i-1][1], dp[i-1][2]});
            if(a[i-1] == '.') dp[i][1] = 1 + max(dp[i-1][0], dp[i-1][2]);
            
            if(b[i-1] == '.') dp[i][2] = 1 + max(dp[i-1][0], dp[i-1][1]);
            
        }

        cout << max({dp[n][0], dp[n][1], dp[n][2]}) << '\n';


    return 0;

}
