#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, m;
        cin >> n >> m;

        int x, y;
        cin >> x >> y;

        int mn = min(n-x, m-y);
        

        if(x == 1 || x == n || y == 1 || y == m || ((m*n)%2==0)){
            cout << "Alice" << '\n';
        }
        else cout << "Bob" << '\n';
		
	}

    return 0;

}