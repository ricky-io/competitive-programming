#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        string s;
        cin >> s;

        vector<bool> isRemoved(n+1, false);

        int cost = 0;

        for(int i=1; i<=n; i++){
            for(int j=i; j<=n; j+=i){
                if(s[j-1] == '1') break;

                if(isRemoved[j]) continue;

                else {
                    isRemoved[j] = true;
                    cost += i;
                }
            }
        }

        cout << cost << '\n';
	}

    return 0;

}
