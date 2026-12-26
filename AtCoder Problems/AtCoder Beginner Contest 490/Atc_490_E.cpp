#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	    int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for(int i=0; i<n; i++) cin >> a[i];

        int ans = 0;

        int i = 0;

        while(i < n){
            if(a[i] == 0){
                i++;
                continue;
            }

            int sum = 0;
            int mx = 0;

            while(i < n && a[i] > 0){
                sum += a[i];
                mx = max(mx, a[i]);

                i++;
            }

            ans += max(mx, (sum+k-1)/k);
        }

        cout << ans << '\n';        


    return 0;

}
