#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        vector<int> a(n+1);
        for(int i=1; i<=n; i++){
            cin >> a[i];
        }

        int cnt = 0;

        for(int i=1; i<n; i++){
            for(int j=i+1; j<=n; j++){
                if(a[j] - a[i] == j - i) cnt++;
            }
        }

        cout << cnt << '\n';
        
        
	}

    return 0;

}