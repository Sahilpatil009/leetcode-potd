class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> diff(n - 1);

        for(int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }

        int m = diff.size();

        vector<int> left(m, 1);

        int maxRun = 1;

        for(int i = 1; i < m; i++) {
            if(diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }

            maxRun = max(maxRun, left[i]);
        }

        vector<int> right(m, 1);

        for(int i = m - 2; i >= 0; i--) {
            if(diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

    
        int ans = min(n, maxRun + 2);

        for(int i = 0; i < m - 1; i++) {
            int sum = diff[i] + diff[i + 1];

            if(sum % 2 != 0) continue;

            int d = sum / 2;
            int l = 0;
            int r = 0;

            if(i > 0 && diff[i - 1] == d) {
                l = left[i - 1];
            }

            if(i + 2 < m && diff[i + 2] == d) {
                r = right[i + 2];
            }

            int candidate = l + r + 3;

            ans = max(ans, candidate);
        }

        return ans;
    }
};