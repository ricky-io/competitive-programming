#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<vector<pair<int, int>>> adj;

signed main() {
	    int n, m, y;
        cin >> n >> m >> y;

        vector<int> p(9);
        for(int i=1; i<=8; i++) cin >> p[i];

        adj.resize(n+1);


        while(m--){
            int u, v, c;
            cin >> u >> v >> c;

            adj[u].push_back({v, c});
            adj[v].push_back({u, c});        
        }

        int ans = LLONG_MAX;

        for(int mask = 0; mask< (1 << 8); mask++){
            int cost = 0;

            for(int i=1; i<=8; i++){
                if(mask & (1 << (i-1))){
                    cost += p[i];
                }
            }

            if(cost > y) continue;

            vector<int> dist(n+1, LLONG_MAX);
            queue<int> q;

            dist[1] = 0;
            q.push(1);

            while(!q.empty()){
                int u = q.front();
                q.pop();

                for(auto [v, c] : adj[u]){
                    if(!(mask & (1 << (c-1)))) continue;

                    if(dist[v] == LLONG_MAX){
                        dist[v] = dist[u] + 1;
                        q.push(v);
                    }
                }
            }

            ans = min(ans, dist[n]);
        }

        if(ans == LLONG_MAX) cout << -1 << '\n';
        else cout << ans << '\n';

        return 0;

}
