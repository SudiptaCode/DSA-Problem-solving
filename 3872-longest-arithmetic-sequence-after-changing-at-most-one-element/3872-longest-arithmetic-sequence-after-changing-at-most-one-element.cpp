
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

      
        for (int i = 2; i < n; i++) {

            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {

                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {

            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {

                right[i] = right[i + 1] + 1;
            }
        }

      
        int ans = max(left[n - 2], right[1]) + 1;

      
        for (int i = 1; i < n - 1; i++) {

         
            int best = max(left[i - 1], right[i + 1]) + 1;

           
            long long diff = (long long)nums[i + 1] - nums[i - 1];

            if (diff % 2 == 0) {

                long long d = diff / 2;

                int l = 1;
                int r = 1;

                
                if (i > 1 &&
                    (long long)nums[i - 1] - nums[i - 2] == d) {

                    l = left[i - 1];
                }

              
                if (i + 2 < n &&
                    (long long)nums[i + 2] - nums[i + 1] == d) {

                    r = right[i + 1];
                }

                best = max(best, l + 1 + r);
            }

            ans = max(ans, best);
        }

        return ans;
    }
};