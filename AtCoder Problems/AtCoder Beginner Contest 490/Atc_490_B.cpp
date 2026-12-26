#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	    int n;
        cin >> n;

        vector<int> a(n);
        vector<int> b(n);

        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        for(int i=0; i<n; i++){
            cin >> b[i];
        }

        int best = 0;
        for(int i=0; i<n; i++){
            int ops = 0;
            for(int j=0; j<n; j++){
                if(a[j] == b[(j+i)%n]) ops++;

            }
            best = max(best, ops);
        }

        cout << best << '\n';


    return 0;

}
