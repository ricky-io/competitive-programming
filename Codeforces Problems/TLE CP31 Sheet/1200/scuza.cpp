#include <bits/stdc++.h>
using namespace std;

#define int long long

int solve(vector<int> &p, int n, int val){
    int lo = 0;
    int hi = n-1;
    
    int ans = -1;
    
    while(lo <= hi){
        int mid = lo + (hi -lo)/2;
        
        if(p[mid] <= val){
            ans = mid;
            lo = mid+1;
        }
        
        else hi = mid-1;
    }
    
    return ans;
    
}


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, q;
	    cin >> n >> q;
	    
	    vector<int> steps(n);
	    vector<int> queries(q);
	    
	    for(int i=0; i<n; i++) cin >> steps[i];
	    for(int i=0; i<q; i++) cin >> queries[i];
	    
	    vector<int> pmax(n), psum(n);
	    
	    pmax[0] = steps[0];
	    psum[0] = steps[0];
	    
	    for(int i=1; i<n; i++){
	        pmax[i] = max(pmax[i-1], steps[i]);
	        psum[i] = psum[i-1] + steps[i];
	    }
	    
	    for(int i=0; i<q; i++){
	        int val = queries[i];
	        
	        int ind = solve(pmax, n, val);
	        
	        if(ind == -1) cout << "0 ";
	        else cout << psum[ind] << " ";
	    }
	    
	    cout << '\n';
	}

}