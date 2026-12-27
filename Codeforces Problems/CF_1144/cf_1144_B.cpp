#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;

        int d = l2 - l1;

        int kf, kc;

        if(n <= l1) kf = 0;
        else if(d >= 1) kf = LLONG_MAX;
        else kf = (n-l1-1)/(1-d)+1;

        if(m <= d) kc = 0;
        else if(d < 0) kc = LLONG_MAX;
        else kc = (m-d-1)/(d+1) + 1;

        cout << (kc < kf ? "Fish" : "Cat") << '\n';       

		
	}

    return 0;

}
