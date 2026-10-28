class Solution {
public:
    int solve(vector<vector<int>>& tri, int i, int j,
              vector<vector<int>>& memo,
              vector<vector<bool>>& visited) {

        int n = tri.size();

        if (i == n - 1) {
            return tri[i][j];
        }

        if (visited[i][j]) {
            return memo[i][j];
        }

        visited[i][j] = true;

        int down = tri[i][j] + solve(tri, i + 1, j, memo, visited);
        int diagonal = tri[i][j] + solve(tri, i + 1, j + 1, memo, visited);

        return memo[i][j] = min(down, diagonal);
    }

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();

        vector<vector<int>> memo(n, vector<int>(n, 0));
        vector<vector<bool>> visited(n, vector<bool>(n, false));

        return solve(triangle, 0, 0, memo, visited);
    }
};