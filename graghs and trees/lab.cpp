q1
#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
int n,m;
cin>>n>>m;

    vector<string> grid(n);
    for(int i=0; i<n;i++){
        cin>>grid[i];

    }
    pair<int, int> start, end_pos;

    for(int r=0;r< n; r++){
        for(int c=0; c<m; c++){
            if(grid[r][c] == 'A'){
                start ={r,c};
            }else if(grid[r][c] == 'B'){
                end_pos = {r,c};
            }
        }
    }
    queue<pair<int,int>>q;
    q.push(start);
    vector<vector<bool>>visited(n, vector<bool>(m, false));
    visited[start.first][start.second] = true;
    
    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};
    char dir[4] = {'U', 'D', 'L', 'R'};
    vector<vector<char>> parent_dir(n, vector<char>(m));
    while(!q.empty()){
        auto [r, c] = q.front();
        q.pop();
        
        for(int i= 0; i< 4; i++){
            if(r + dr[i] >= 0 && r + dr[i] < n && c + dc[i] >= 0 && c + dc[i] <m){
                if(grid[r + dr[i]][c + dc[i]] != '#'){
                    if(!visited[r + dr[i]][c + dc[i]]){
                        visited[r + dr[i]][c + dc[i]] = true;
                        q.push({r + dr[i],c + dc[i]});
                        parent_dir[r + dr[i]][c + dc[i]] = dir[i];
                    }
                }
            }
        }
    }
    if(visited[end_pos.first][end_pos.second] == false) {
        cout<< "NO"<<endl;
        return 0;
    }else{
        cout<< "YES"<<endl;
        pair<int, int> curr = end_pos;
        string path ="";
        while(curr !=start){
            char move = parent_dir[curr.first][curr.second];
            path.push_back(move);
     
	if (move == 'U' ){ curr.first++;}
	else if(move == 'D'){curr.first--;}
	else if (move == 'L'){curr.second++;}
	else if (move == 'R') {curr.second--;}
            if(curr == start){
                reverse(path.begin(), path.end());
            }
        }

cout << path.size() << '\n';
cout << path << '\n';

    }
return 0;
}
