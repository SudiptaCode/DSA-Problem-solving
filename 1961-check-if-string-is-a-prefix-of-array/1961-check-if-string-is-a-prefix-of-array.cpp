
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int index = 0;
        int n = s.size();

        for (string word : words) {

           
            if (index + word.size() > n) {
                return false;
            }

          
            for (int j = 0; j < word.size(); j++) {

                if (s[index] != word[j]) {
                    return false;
                }

                index++;
            }

            
            if (index == n) {
                return true;
            }
        }

        return false;
    }
};