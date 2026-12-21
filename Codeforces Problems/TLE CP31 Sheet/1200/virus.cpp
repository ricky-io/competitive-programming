#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, m;
        cin >> n >> m;

        vector<int> a(m);

        for(int i=0; i<m; i++){
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        vector<int> segments;

        for(int i=1; i<m; i++){
            int x = a[i] - a[i-1] - 1;
            segments.push_back(x);
        }

        int x = n - a[m-1] + a[0] - 1;
        segments.push_back(x);

        sort(segments.rbegin(), segments.rend());

        int uninfected = 0;
        int days = 0;

        for(int i=0; i<m; i++){
            int y = segments[i] - 2 * days;
            if(y > 0){
                uninfected++;

                y -= 2;
                if(y >= 0)  uninfected += y;
                
                days+=2;
                
            }
        }

        int answer = n - uninfected;

        cout << answer << '\n';

	}

    return 0;

}
