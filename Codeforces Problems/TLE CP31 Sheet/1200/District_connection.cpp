#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        vector<int> a(n);

        for(int i=0; i<n; i++){
            cin >> a[i];
        }

        vector<pair<int, int>> res;

        int idx = -1;

        for(int i=1; i<n; i++){
            if(a[i] != a[0]){
                idx = i;
                res.push_back({1, i+1});
            }
        }

        if(idx == -1){
            cout << "No" << '\n';
            continue;
        }

        for(int i=1; i<n; i++){
            if(a[i] == a[0]){
                res.push_back({idx+1, i+1});
            }
        }

        cout << "Yes" << '\n';

        for(int i=0; i<res.size(); i++){
            cout << res[i].first << " " << res[i].second << '\n';
        }
	}

    return 0;

}
