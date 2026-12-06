#include <bits/stdc++.h>
using namespace std;


//  struct{
//         adj[u][char];
//     }
int N, M;
vector<int> adj[1005][26];
bool has_edge[1005][1005];

void solve(){
vector<vector<int>> dist(N + 1, vector<int>(N + 1, -1));
    int ans = 1e9;
    queue<pair<int, int>>q;
    q.push({1, N});
    dist[1][N] = 0;
    while(!q.empty()){
        auto [u, v] = q.front();
        q.pop();

        int d = dist[u][v];
        if(u == v ){
                ans = min(ans,2*d);
            }else if(has_edge[u][v]){
                ans = min(ans, 2*d+1);
            }
            for(int ch = 0; ch<26; ch++){
                for(int next_u : adj[u][ch]){
                    for(int next_v : adj[v][ch]){
                        if(dist[next_u][next_v] == -1){
                            dist[next_u][next_v] = d+ 1;
                            q.push({next_u, next_v});
                        }
                    }
                }
            }
        }
        if(ans == 1e9){cout<< -1<<endl;}else{cout<<ans<<endl;}
    }
// int N, M;
// vector<int> adj;
// bool has_edge;

//     vector<vector<int>> dist(N + 1, vector<int>(N + 1, -1));


//     pair<int, int> (u, v);
//     int path_length = int d= dict[u][v];
   
//     vector<vector<int>>dist;
//         dist[N + 1][N + 1] = -1;
//         ans=
//     if(u==v){
//         ans = min(ans, 2 * d)
//     }

//     vector<int> adj[1005][26];
//     bool has_edgde[1005][1005];
//     char a, b, c;
//     cin>> a>>b>>c;
//        adj[a][c - 'a'].push_back(b);
//     adj[b][c - 'a'].push_back(a);
//     has_edge[a][b] = has_edge[b][a] = true;


//         queue<pair<int, int>>q;
//         push{1, N };
//         dist[1][N] =0;
//         while(!q.empty()){
//             auto [u, v] = q.front();
//             q.pop();
//             int d = dist[u][v];

//         }


int main() {
    cin >> N >> M;
    while (M--) {
        int a, b;
        char c;
        cin >> a >> b >> c;
        adj[a][c - 'a'].push_back(b);
        adj[b][c - 'a'].push_back(a);
        has_edge[a][b] = has_edge[b][a] = true;
    }
    solve();
    return 0;
}
