#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        char c;
        cin >> n >> c;

        string s;
        cin >> s;

        int cnt = 0;

        for(int i=0; i<n; i++) if(s[i] != c) cnt++;

        int ans = -1;;
        
        for(int x = 2; x<=n; x++){
            bool ok = true;

            for(int j = x; j<=n; j+=x){
                if(s[j-1] != c){
                    ok = false;
                    break;
                }
            }

            if(ok){
                ans = x;
                break;
            }
        }

        if(cnt == 0){
            cout << 0 << '\n';
        }

        else if(ans != -1){
            cout << 1 << '\n';
            cout << ans << '\n';
        }

        else {
            cout << 2 << '\n';
            cout << n << ' '<< n-1 << '\n';
        }

	}

    return 0;

}
