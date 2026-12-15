
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 0)
                    continue;

                
                if (i > 0 && land[i - 1][j] == 1)
                    continue;

                if (j > 0 && land[i][j - 1] == 1)
                    continue;

                int bottom = i;
                int right = j;

                
                while (bottom + 1 < m &&
                       land[bottom + 1][j] == 1) {
                    bottom++;
                }

               
                while (right + 1 < n &&
                       land[i][right + 1] == 1) {
                    right++;
                }

                ans.push_back({i, j, bottom, right});
            }
        }

        return ans;
    }
};
