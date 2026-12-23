class Solution {
public:
    long long appealSum(string s) {

        int n = s.size();

        vector<int> lastSeen(26, -1);

        long long ans = 0;

        for (int i = 0; i < n; i++) {

            int ch = s[i] - 'a';

            ans += 1LL * (i - lastSeen[ch]) * (n - i);

            lastSeen[ch] = i;
        }

        return ans;
    }
};