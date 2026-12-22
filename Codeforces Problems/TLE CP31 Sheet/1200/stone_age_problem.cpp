#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	
     int n, q;
     cin >> n >> q;

     vector<int> a(n+1);
     vector<int> timestamps(n+1, 0);

     int sum = 0;
     
     for(int i=1; i<=n; i++){
        cin >> a[i];
        sum += a[i];
     } 

     int global_value = 0;
     int current_time = 0;
     int global_time = 0;


     while(q--){
        int t;
        cin >> t;

        current_time++;

        if(t == 1){
            int i, x;
            cin >> i >> x;

            int old_value;

            if(timestamps[i] < global_time){
                old_value = global_value;
            }

            else old_value = a[i];

            a[i] = x;

            sum += x - old_value;

            timestamps[i] = current_time;
            cout << sum << '\n';
        }

        else {
            int x;
            cin >> x;

            global_value = x;
            global_time = current_time;

            sum = n * x;

            cout << sum << '\n';

        }
     }

    return 0;

}