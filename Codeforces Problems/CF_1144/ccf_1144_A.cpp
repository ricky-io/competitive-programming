#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        string s;
        cin >> s;

        int cntB = 0;

        for(int i=0; i<n; i++) if(s[i] == 'B') cntB++;

        int pairs = 0;

        for(int i=0; i<n-1; i++){
            if(s[i] == 'R' && s[i+1] == 'R'){
                pairs++;
                i++;
            }
        }

        cout << cntB + pairs << '\n';       

		
	}

    return 0;

}
