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

        int best = n+1;

        for(int c = 0; c < 26; c++){
            int l = 0; int r = n-1; int ops = 0;

            while(l <= r){
                if(s[l] == s[r]){
                    l++;
                    r--;
                }
                else if(s[l] == char('a' + c)){
                    ops++;
                    l++;
                }
                else if(s[r] == char('a' + c)){
                    ops++;
                    r--;
                }
                else {
                    ops = n+1;
                    break;
                }
            }
            best = min(best, ops);
            
        }

        if(best == n+1) best = -1;

        cout << best << '\n';
	}

    return 0;

}
