#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> v(n);


        for(int i=0; i<n; i++){
            int x, h;
            cin >> x >> h;
            v[i] = x + h;
        }

        int mx = v[0];

        bool reach = false;

        for(int i=1; i<n; i++){
            if(v[i] <= mx+1){
                reach = true;
            }
            else reach = false;
            if(reach){
                mx = max(mx, v[i]);
            }
        }

        if(reach){
            cout << max(0LL, v[n-1]-v[0]) << '\n';
        }
        else {
            cout << -1 << '\n';
        }
    }

    return 0;

}