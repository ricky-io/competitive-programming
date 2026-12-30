#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    int n, m;
        cin >> n >> m;

        priority_queue<int> a;
        priority_queue<int> b;

        for(int i=0; i<n; i++){
            int x;
            cin >> x;

            a.push(x);
        }

        for(int i=0; i<m; i++){
            int y;
            cin >> y;

            b.push(y);
        }

        int score = 0;

        int a_addition = 0;
        int b_subtraction = 0;

        int a_subtraction = 0;
        int b_addition = 0;

        while(!a.empty() && !b.empty()){

            int av = a.top() + a_addition - a_subtraction;
            int bv = b.top() + b_addition - b_subtraction;
            if(av >= bv){
                int x = a.top();
                a.pop();

                score += av;

                a_subtraction += av;

                b_addition += av;
                
            }

            else {
                int y = b.top();
                b.pop();

                score += bv;

                b_subtraction += bv;

                a_addition += bv;
            }
        }

        while(!a.empty()){
            int av = a.top() + a_addition - a_subtraction;
            a.pop();

            score += av;

            a_subtraction += av;

            b_addition += av;
        }

        while(!b.empty()){
            int bv = b.top() + b_addition - b_subtraction;
            b.pop();

            score += bv;

            b_subtraction += bv;

            a_addition += bv;
        }

        cout << score << '\n';
		
	}

    return 0;

}