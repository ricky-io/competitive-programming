#include <bits/stdc++.h>
using namespace std;
#define int long long

const int B = 700;

struct Node{
    int l, r, idx;
};

int n, q;
vector<int> a;

vector<vector<Node>> blocks;
vector<vector<int>> prefR, prefidx;

bool cmp(Node x, Node y){
    if(x.l != y.l) return x.l < y.l;
    return x.idx < y.idx;
}

void build(int b){
    int sz = blocks[b].size();

    prefR[b].resize(sz);
    prefidx[b].resize(sz);

    for(int i=0; i<sz; i++){
        prefR[b][i] = blocks[b][i].r;
        prefidx[b][i] = blocks[b][i].idx;

        if(i > 0 && prefR[b][i-1] > prefR[b][i]){
            prefR[b][i] = prefR[b][i-1];
            prefidx[b][i] = prefidx[b][i-1];
        }
    }
}

Node getNode(int i){
    return {
        min(a[i], a[i+1]),
        max(a[i], a[i+1]),
        i
    };
}

void updateinterval(int i){
    if(i < 0 || i>= n-1) return;

    int b = i/B;

    auto &v = blocks[b];

    for(auto it = v.begin(); it != v.end(); it++){
        if(it->idx == i){
            v.erase(it);
            break;
        }
    }

    Node cur = getNode(i);

    auto pos = lower_bound(v.begin(), v.end(), cur, cmp);
    v.insert(pos, cur);

    build(b);
}

int query(int x){
    for(int b = 0; b < (n-1+B-1)/B; b++){
        auto &v = blocks[b];

        int pos = upper_bound(v.begin(), v.end(), x, [](int val, const  Node &node) {
            return val < node.l;
        }) - v.begin();

        if(pos == 0) continue;

        if(prefR[b][pos-1] >= x){
            return prefidx[b][pos-1]+1;
        }
    }
    
    return -1;
}


signed main() {
	int t;
	cin >> t;
	
	while(t--){
	    //int n, q;
        cin >> n >> q;

        //vector<int> a(n+1);
        a.resize(n);
        for(int i=0; i<n; i++){
            cin >> a[i];
        } 

        int cnt = (n-1+B-1)/B;

        blocks.assign(cnt, {});
        prefR.assign(cnt, {});
        prefidx.assign(cnt, {});

        for(int i=0; i<n-1; i++){
            blocks[i/B].push_back(getNode(i));
        }

        for(int b=0; b<cnt; b++){
            sort(blocks[b].begin(), blocks[b].end(), cmp);
            build(b);
        }

        while(q--){
            int type;
            cin >> type;

            if(type == 1){
                int p, v;
                cin >> p >> v;
                --p;
                a[p] = v;

                updateinterval(p-1);
                updateinterval(p);

                

            }

            else {
                int x;
                cin >> x;
                cout << query(x) << '\n';

            }
        }

        
		
	}

    return 0;

}
