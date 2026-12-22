#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {

    int t;
    cin >> t;

    while(t--){
        int n, s;
        cin >> n >> s;

        if(s < (n*(n+1))/2){
            cout << -1 << '\n';
            continue;
        }

        vector<int> st(n+1);

        int mins = (n*(n+1))/2;

        int q = (s - mins) / n;
        int r = (s - mins) % n;

        for(int i=1; i<=n; i++){
            st[i] = i + q + (i > n-r ? 1 : 0);
            cout << st[i] << ' ';
        }

        cout << '\n';

    }

    return 0;

}