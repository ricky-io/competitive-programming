#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	// int t;
	// cin >> t;
	
	// while(t--){
	    int n, k, x;
        cin >> n >> k >> x;

        vector<int> a(n);
        for(int i=0; i<n; i++) cin >> a[i];

        sort(a.begin(), a.end());

        vector<int> dif;
        for(int i=1; i<n; i++){
            if(a[i]-a[i-1] <= x) continue;
            else dif.push_back(a[i]-a[i-1]);
        }

        sort(dif.begin(), dif.end());

        int cnt = dif.size() + 1;

        for(int i=0; i<dif.size(); i++){                
                int st = (dif[i]/x) + (dif[i]%x!=0) - 1;
                if(k >= st){
                    cnt--;
                    k -= st;
                }
        }

        cout << cnt << '\n';

        
        
	// }

    return 0;

}