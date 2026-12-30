#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
        int n, k;
        cin >> n >> k;

        int answer;

        if(n%2==0){
            answer = (k - 1) % n + 1;
        }

        else{
            int skip = (k-1) / ((n-1)/2);
            answer = (k - 1 + skip) % n + 1;
        }
        
        cout << answer << '\n';
        
	}

    return 0;

}