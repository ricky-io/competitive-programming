#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {

	    int n, m;
        cin >> n >> m;

        vector<int> a(n+1);
        for(int i=1; i<=n; i++) cin >> a[i];

        for(int i=1; i<=m; i++){
            int x, y;
            cin >> x >> y;

            for(int j=1; j<=n; j++){

                if(a[j] == x){
                    a[j] = y;
                    break;
                }
            }

        }
        sort(a.begin()+1, a.end());
        for(int i=1; i<=n; i++) cout << a[i] << " ";


    return 0;

}
