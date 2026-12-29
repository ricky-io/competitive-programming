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

        string mex = "";

        for(char c = 'a'; c <= 'z'; c++){
            if(s.find(c) == string::npos){
                mex = c;
                break;
            }
        }

        for(char c1 = 'a'; c1 <= 'z'; c1++){
            for(char c2 = 'a'; c2 <= 'z'; c2++){
                string temp;
                temp.push_back(c1);
                temp.push_back(c2);

                if(mex == "" && s.find(temp) == string::npos){
                    mex = temp;
                    break;
                }
            }
        }

        for(char c3 = 'a'; c3 <= 'z'; c3++){
            for(char c1 = 'a'; c1 <= 'z'; c1++){
                for(char c2 = 'a'; c2 <= 'z'; c2++){
                    string temp;
                    temp.push_back(c3);
                    temp.push_back(c1);
                    temp.push_back(c2);
                    

                    if(mex == "" && s.find(temp) == string::npos){
                        mex = temp;
                        break;
                    }
                }
            }
        }

        cout << mex << '\n';
	}

    return 0;

}