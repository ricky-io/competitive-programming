#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        vector<int> x(n);
        vector<int> y(n);
        for(int i=0; i<n; i++){
            cin >> x[i];
        }
        for(int i=0; i<n; i++){
            cin >> y[i];
        }

        vector<int> dif(n);
        for(int i=0; i<n; i++){
            dif[i] = y[i] - x[i];
        }

        sort(dif.rbegin(), dif.rend());
        
        int ans = 0;
        int j=n-1;

        for(int i=0; i<n; i++){
            while(j > i && dif[i] + dif[j] < 0) j--;
            if(j <= i) break;
            ans++;
            j--;
        }

        cout << ans << '\n';

	}

    return 0;

}
