#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {

    int t;
    cin >> t;

    while(t--){
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        int lastL = -1;
        for(int i=0; i<n; i++) {
            if(s[i] == 'l') lastL = i;
        }

        int ans = 0;

        int c = (s[0] == 'o');

        for(int i=1; i<=n-2; i++){
            int r = k - (s[i] != 'w') - (lastL <= i);

            if(r >= 0){
                int o = c + min(r, i-c);
                if(o >= 1) ans = max(ans, o+2);
            }

            c += (s[i] == 'o');
        }

        cout << ans << '\n';



        

    }

    return 0;

}