#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        vector<pair<int, int>> a(n);
        
        for(int i=0; i<n; i++){
            cin >> a[i].first;
            a[i].second = i+1;
        }

        sort(a.begin(), a.end());

        int ops = 0;

        for(int i=0; i<n; i++){
            for(int j=i+1; j<=n; j++){
                if(a[i].first * a[j].first >= 2*n) break;
                if(a[i].first * a[j].first == a[i].second + a[j].second) ops++;
            }
        }

        cout << ops << '\n';
        
	}

    return 0;

}