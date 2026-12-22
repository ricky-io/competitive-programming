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
        for(int i=0; i<n; i++){
            cin >> a[i];
        }

        int strength1 = a[0]-1;
        int strength2 = a[n-1]-1;

        int answer = max(strength1, strength2);

        for(int i=1; i<n-1; i++){
            answer = max(answer, a[i]-2);
        }

        cout << answer << '\n';


    }

    return 0;

}