class Solution {
public:
    void BFS(vector<vector<int>>& land, int i, int j, vector<int>& ans,vector<vector<int>>& vis) {
        queue<pair<int, int>> q;
        q.push({i, j});
        vector<pair<int, int>> dir = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
        ans.push_back(i);
        ans.push_back(j);
        int lx = i , ly = j;
        vis[i][j] = 1;
        while (!q.empty()) {
            int size = q.size();

            while (size--) {
                auto [x,y] = q.front();
                q.pop();
                
                bool p = false;
                for (int i = 0; i < 4; i++) {
                    int nx = x + dir[i].first, ny = y + dir[i].second;
                    if (nx > -1 && nx < land.size() && ny > -1 && ny < land[0].size() && land[nx][ny] && !vis[nx][ny]) {
                        q.push({nx, ny});
                        vis[nx][ny] = 1;
                        p = true;
                    }
                }
                lx = x , ly = y;
            }
        }
        ans.push_back(lx);
        ans.push_back(ly);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!vis[i][j] && land[i][j]) {
                    vector<int> hold;
                    BFS(land,i,j,hold,vis);
                    ans.push_back(hold);
                }
            }
        }
        return ans;
    }
};