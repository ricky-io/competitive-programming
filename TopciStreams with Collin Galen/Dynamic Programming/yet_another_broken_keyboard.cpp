#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {

	    int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        vector<bool> typable(26, false);

        for(int i=0; i<26; i++){
            char c;
            cin >> c;

            typable[c - 'a'] = true;
        }

        vector<int> a(2000000);

        for(int i=0; i<n; i++){
            if(typable[s[i]-'a'] == false) a[i] = 0;
            else a[i] = 1;
        }

        vector<int> dp(n+1);
        dp[0] = 0;
        int answer = 0;

        for(int i=0; i<n; i++){
            if(a[i] == 0) dp[i+1] = 0;
            else dp[i+1] = dp[i] + 1;

            answer += dp[i+1];
        }

        cout << answer << '\n';

        return 0;
	

}
