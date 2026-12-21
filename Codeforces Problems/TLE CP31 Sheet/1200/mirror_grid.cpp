#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main() {
	int t;
	cin >> t;
	
	while(t--){
        int n;
        cin >> n;

        vector<vector<char>> grid(n, vector<char> (n));

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cin >> grid[i][j];
            }
        }

        int answer = 0;

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){

                int c0 = 0; int c1 = 0;

                if(grid[i][j] == '0') c0++;
                else c1++;

                if(grid[j][n-i-1] == '0') c0++;
                else c1++;

                if(grid[n-j-1][i] == '0') c0++;
                else c1++;

                if(grid[n-i-1][n-j-1] == '0') c0++;
                else c1++;

                if(c0 == 0 || c1 == 0) continue;

                if(c0 >= c1){
                    answer += c1;
                    grid[i][j] = '0';
                    grid[n-j-1][i] = '0';
                    grid[j][n-i-1] = '0';
                    grid[n-i-1][n-j-1] = '0';
                }

                else{
                    answer += c0;
                    grid[i][j] = '1';
                    grid[n-j-1][i] = '1';
                    grid[j][n-i-1] = '1';
                    grid[n-i-1][n-j-1] = '1';
                }

            }

            
        }

        cout << answer << '\n';
       
	}

    return 0;

}