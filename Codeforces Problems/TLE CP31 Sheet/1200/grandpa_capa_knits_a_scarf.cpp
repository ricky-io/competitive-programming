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

        int best = INT_MAX;

        for(int i=1; i<n-1;){
            int len = 0;
            int ops = 0;
            if(s[i-1] == s[i+1]){
                int l = i-1;
                int r = i+1;
                while(l>=0 && r<n){
                    if(s[l] == s[r]){
                        l--;
                        r++;
                    }
                    else if(r < n-1 && s[l] == s[r+1]){
                        l--;
                        r+=2;
                        ops++;
                    }
                    else if(l > 0 && s[l-1] == s[r]){
                        l-=2;
                        r++;
                        ops++;
                    }

                    else break;
                }

                len = r-l+1;
                best = min(ops, best);
                i+=2;
                
            }

            else if(s[i] == s[i+1]){
                int l = i;
                int r = i+1;

                while(l>=0 && r<n){
                    if(s[l] == s[r]){
                        l--;
                        r++;
                    }
                    else if(r < n-1 && s[l] == s[r+1]){
                        l--;
                        r+=2;
                        ops++;
                    }
                    else if(l > 0 && s[l-1] == s[r]){
                        l-=2;
                        r++;
                        ops++;
                    }

                    else break;
                    
                }

                len = r-l+1;
                best = min(ops, best);
                i+=2;
            }

            else i++;
        }

        if(best == INT_MAX) best = -1;

        cout << best << '\n';

	}

    return 0;

}
