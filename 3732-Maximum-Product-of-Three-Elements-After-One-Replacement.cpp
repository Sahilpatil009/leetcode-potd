class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        for(int i=0; i<n; i++) {
            if(nums[i] <0) {
                nums[i] *= -1;
            }
        }

        sort(nums.rbegin(), nums.rend());
        long long ans = 1LL * nums[0]*nums[1]*1e5;
        
        return ans; 
    }
};