
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int m = s.size();
        int n = t.size();

        vector<int> prefixLast(m + 1, n);

        prefixLast[0] = -1;

        int j = 0;

      
        for(int i = 0; i < m; i++) {

            if(prefixLast[i] == n) {
                break;
            }

            while(j < n && t[j] != s[i]) {
                j++;
            }

            if(j == n) {
                break;
            }

            prefixLast[i + 1] = j;
            j++;
        }

       
        vector<int> suffixFirst(m + 1, -1);

        suffixFirst[m] = n;

        j = n - 1;

      
        for(int i = m - 1; i >= 0; i--) {

            if(suffixFirst[i + 1] == -1) {
                break;
            }

            while(j >= 0 && t[j] != s[i]) {
                j--;
            }

            if(j < 0) {
                break;
            }

            suffixFirst[i] = j;
            j--;
        }

    
        for(int i = 0; i < m; i++) {

            int left = prefixLast[i];
            int right = suffixFirst[i + 1];

           
            if(left + 1 < right) {
                return true;
            }
        }

        return false;
    }
};