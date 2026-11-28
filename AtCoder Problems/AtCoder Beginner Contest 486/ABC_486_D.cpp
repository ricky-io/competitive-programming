#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	    int n;
        cin >> n;

        vector<int> l(n);
        vector<int> p(n);

        for(int i=0; i<n; i++){
            cin >> l[i] >> p[i];
        } 

        const int inf = LLONG_MAX / 4;

        vector<int> dp(n+2, inf);

        dp[0] = 0;

        for(int i=0; i<n-1; i++){
            for(int j=i; j>=0; j--){
                if(dp[j] < inf && l[i] <= j+1) dp[j+1] = min(dp[j+1], dp[j]+p[i]);
            }
        }

        int ans = inf;

        for(int j=0; j<=n-1; j++){
            if(dp[j] < inf && l[n-1] <= j+1) ans = min(ans, dp[j] + p[n-1]);
        }

        cout << (ans >= inf ? -1 : ans);

    return 0;

}
