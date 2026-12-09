
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

     
        bool canReplace[128][128] = {};

        for(auto &m : mappings) {
            canReplace[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

      
        for(int i = 0; i <= n - m; i++) {

            bool possible = true;

           
            for(int j = 0; j < m; j++) {

                char original = sub[j];
                char target = s[i + j];

                if(original != target &&
                   !canReplace[original][target]) {

                    possible = false;
                    break;
                }
            }

          
            if(possible) {
                return true;
            }
        }

        return false;
    }
};
