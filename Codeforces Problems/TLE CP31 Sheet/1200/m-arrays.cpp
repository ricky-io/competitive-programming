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

        for(int i=0; i<n; i++) cin >> a[i];

        int pairs = 0;

        sort(a.begin(), a.end());

        for(int i=0; i<n; i++){
            int x = a[i];
            for(int j=i+1; j<n; j++){
                int y = a[j];
                //if(x+y > m) break;

                if((x+y)%m == 0) pairs++;
            }
        }

        cout << pairs << '\n';
	}

    return 0;

}