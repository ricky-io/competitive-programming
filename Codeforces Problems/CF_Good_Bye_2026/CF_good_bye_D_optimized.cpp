#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, m;
        cin >> n >> m;

        vector<int> a(n);
        vector<int> b(m);

        for(int i=0; i<n; i++){
            cin >> a[i];
        }

        for(int i=0; i<m; i++){
            cin >> b[i];
        }

        sort(a.rbegin(), a.rend());
        sort(b.rbegin(), b.rend());

        vector<int> pa(n+2, 0);
        vector<int> pb(m+2, 0);

        for(int i=0; i<n; i++) pa[i+1] = pa[i]+a[i];
        for(int i=0; i<m; i++) pb[i+1] = pb[i]+b[i];

        int score = LLONG_MIN;

        for(int i=1; i<=min(n, m); i++){
            int val1 = 2 * (pa[i] + pb[i]) - min(a[i-1], b[i-1]);

            score = max(score, val1);

            if(i < n){
                int val2 = 2*(pa[i+1]+pb[i]) - a[i];
                score = max(score, val2);
            }

            if(i < m){
                int val3 = 2 * (pa[i] + pb[i+1]) - b[i];

                score = max(score, val3);
            }
        }

        cout << score << '\n';
		
	}

    return 0;

}