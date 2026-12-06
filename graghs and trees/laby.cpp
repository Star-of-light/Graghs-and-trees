// #include <bits/stdc++.h>
// using namespace std;


// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int n, m;
//     if (!(cin >> n >> m)) return 0;

//     vector<string> grid(n);
//     pair<int, int> start, end;

//     for (int i = 0; i < n; i++) {
//         cin >> grid[i];
//         for (int j = 0; j < m; j++) {
//             if (grid[i][j] == 'A') start = {i, j};
//             if (grid[i][j] == 'B') end = {i, j};
//         }
//     }

//     int dr[] = {0, 0, -1, 1};
//     int dc[] = {-1, 1, 0, 0};
//     char dir_char[] = {'L', 'R', 'U', 'D'};

//     vector<vector<bool>> visited(n, vector<bool>(m, false));
//     vector<vector<char>> parent_dir(n, vector<char>(m, 0));

//     queue<pair<int, int>> q;
//     q.push(start);
//     visited[start.first][start.second] = true;

//     bool found = false;

//     while (!q.empty()) {
//         auto [r, c] = q.front();
//         q.pop();

//         if (r == end.first && c == end.second) {
//             found = true;
//             break;
//         }

//         for (int i = 0; i < 4; i++) {
//             int nr = r + dr[i];
//             int nc = c + dc[i];

//             if (nr >= 0 && nr < n && nc >= 0 && nc < m && 
//                 grid[nr][nc] != '#' && !visited[nr][nc]) {
//                 visited[nr][nc] = true;
//                 parent_dir[nr][nc] = dir_char[i];
//                 q.push({nr, nc});
//             }
//         }
//     }

//     if (!found) {
//         cout << "NO\n";
//     } else {
//         cout << "YES\n";
//         string path = "";
//         int r = end.first, c = end.second;

//         while (r != start.first || c != start.second) {
//             char d = parent_dir[r][c];
//             path.push_back(d);
//             if (d == 'L') c++;      // Came from right
//             else if (d == 'R') c--; // Came from left
//             else if (d == 'U') r++; // Came from down
//             else if (d == 'D') r--; // Came from up
//         }

//         reverse(path.begin(), path.end());
//         cout << path.length() << "\n" << path << "\n";
//     }

//     return 0;
// }


































