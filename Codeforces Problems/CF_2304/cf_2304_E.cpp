#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n+1);

        for(int i=1; i<=n; i++){
            cin >> a[i];
        }

        vector<vector<int>> dp(n+2, vector<int> (2));

        dp[1][0] = 0;
        dp[1][1] = INT_MAX;
        dp[2][0] = abs(a[2] - a[1]);
        dp[2][1] = abs(a[2] - a[1]);

        for(int i=1; i<=n; i++){
            if(i + 1 <= n){
                dp[i+1][0] = min((dp[i][0] + abs(a[i+1] - a[i])), (dp[i][1] + abs(a[i+1] - a[i-1])));
            }
            if(i+2 <= n){
                dp[i+2][1] = min((dp[i][0] + abs(a[i] - a[i+2])), (dp[i][1] + abs(a[i+2] - a[i-1])));
                dp[i+2][1] += abs(a[i+2] - a[i+1]);
            }
        }

        int answer = min(dp[n][0] , dp[n][1]);

        cout << answer << '\n';   


    }

    return 0;

}