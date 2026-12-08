class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);
        vector<long long> suffix(n);
        
        prefix[0]=nums[0];
        for(int i=1; i<n; i++) {
            prefix[i] = prefix[i-1]+nums[i];
        }     

        suffix[n-1] = nums[n-1];

        for(int i=n-2; i>=0; i--) {
            suffix[i] = suffix[i+1] + nums[i];
        }

        long long minAvg = LLONG_MAX;
        int ans=-1;
        for(int i=0; i<n; i++) {
            int a = prefix[i]/(i+1);
            int b = (i==n-1) ? 0 : suffix[i+1]/(n-i-1);
            
            if(abs(a-b) < minAvg) {
                minAvg = abs(a-b);
                ans = i;
            }
        }

        return ans;
    }
};