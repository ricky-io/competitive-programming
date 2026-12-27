#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, q;
        cin >> n >> q;


        vector<int> a(n+1);
        for(int i=1; i<=n; i++){
            cin >> a[i];
        } 

        vector<int> min_a(n+1);
        for(int i=1; i<n; i++){
            min_a[i] = min(a[i], a[i+1]);
        }

        vector<int> max_a(n+1);
        for(int i=1; i<n; i++){
            max_a[i] = max(a[i], a[i+1]);
        }

        while(q--){
            int type;
            cin >> type;

            if(type == 1){
                int p, v;
                cin >> p >> v;

                a[p] = v;

                



            }

            else {
                int x;
                cin >> x;
            }
        }

        
		
	}

    return 0;

}
