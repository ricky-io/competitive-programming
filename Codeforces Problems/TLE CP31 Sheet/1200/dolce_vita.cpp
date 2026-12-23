#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, x;
        cin >> n >> x;

        vector<int> a(n);
        for(int i=0; i<n; i++) cin >> a[i];

		sort(a.begin(), a.end());

        if(a[0] > x){
            cout << 0 << '\n';
            continue;
        }

        int sum = 0;
        int packets = 0;

        for(int i=0; i<n; i++){

            sum += a[i];

            if(sum > x) break;

            packets += (x - sum)/(i+1) + 1;
        }

        cout << packets << '\n';
	}

    return 0;

}
