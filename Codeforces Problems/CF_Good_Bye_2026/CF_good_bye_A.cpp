#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n;
        cin >> n;

        vector<int> a(n);

        for(int i=0; i<n; i++) cin >> a[i];

        set<int> st;

        set<int> result;

        for(auto x : a) st.insert(x);

        for(int i=0; i<n; i++){
            for(int j=i; j<n; j++){
                int num = a[i] + a[j];

                if(st.count(num)){
                    result.insert(num);
                }
            }
        }

        int answer = result.size();

        cout << answer << '\n';
		
	}

    return 0;

}