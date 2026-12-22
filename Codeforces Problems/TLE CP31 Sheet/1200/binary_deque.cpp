#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
        int n, s;
        cin >> n >> s;

        vector<int> deq(n+1);

        int ones = 0;

        for(int i=1; i<=n; i++){
            cin >> deq[i];
            if(deq[i] == 1) ones++;
        }

        if(ones == s){
            cout << 0 << '\n';
            continue;
        }

        if(s > ones){
            cout << -1 << '\n';
            continue;
        }

        int answer = INT_MAX;
        int sum = 0;
        int l = 1;
        int r = 1;

        while(r<=n){
            if(sum <= s){
                sum += deq[r];
                r++;                
            }
            else {
                sum -= deq[l];
                l++;
            }
            if(sum == s){
                answer = min(answer, n-r+l);
            }
        }

        if(answer == INT_MAX) answer = -1;

        cout << answer << '\n';
	}

    return 0;

}