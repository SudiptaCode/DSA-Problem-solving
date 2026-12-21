
class Solution {
public:
    bool possiblyEquals(string s1, string s2) {

        int n = s1.size();
        int m = s2.size();

        vector<vector<unordered_map<int, bool>>> dp(
            n + 1,
            vector<unordered_map<int, bool>>(m + 1)
        );

        function<bool(int, int, int)> dfs =
        [&](int i, int j, int diff) -> bool {

            
            if (i == n && j == m) {
                return diff == 0;
            }

        
            if (dp[i][j].count(diff)) {
                return dp[i][j][diff];
            }


            if (i < n && isdigit(s1[i])) {

                int num = 0;

                for (int k = i; k < n && k < i + 3; k++) {

                    if (!isdigit(s1[k])) break;

                    num = num * 10 + (s1[k] - '0');

                    if (dfs(k + 1, j, diff + num)) {
                        return dp[i][j][diff] = true;
                    }
                }
            }

            if (j < m && isdigit(s2[j])) {

                int num = 0;

                for (int k = j; k < m && k < j + 3; k++) {

                    if (!isdigit(s2[k])) break;

                    num = num * 10 + (s2[k] - '0');

                    if (dfs(i, k + 1, diff - num)) {
                        return dp[i][j][diff] = true;
                    }
                }
            }

  
            if (diff > 0 && j < m && isalpha(s2[j])) {

                if (dfs(i, j + 1, diff - 1)) {
                    return dp[i][j][diff] = true;
                }
            }

        
            if (diff < 0 && i < n && isalpha(s1[i])) {

                if (dfs(i + 1, j, diff + 1)) {
                    return dp[i][j][diff] = true;
                }
            }

           
            if (diff == 0 && i < n && j < m &&
                isalpha(s1[i]) && isalpha(s2[j]) &&
                s1[i] == s2[j]) {

                if (dfs(i + 1, j + 1, diff)) {
                    return dp[i][j][diff] = true;
                }
            }

            return dp[i][j][diff] = false;
        };

        return dfs(0, 0, 0);
    }
};