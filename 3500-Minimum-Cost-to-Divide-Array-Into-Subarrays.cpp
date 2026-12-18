class Solution {
public:
    long long solve(int i, vector<long long>&prefNums, vector<long long>&prefCost, long long totalCost, int k, vector<long long> &dp) {
        if(i==0) return 0;

        if(dp[i] != -1) return dp[i];

        long long ans = LLONG_MAX;

        for(int j=0; j<i; j++) {
            long long lastC = prefNums[i]*(prefCost[i]-prefCost[j]) + 1LL * k * (totalCost-prefCost[j]);

            long long currCost = solve(j, prefNums, prefCost, totalCost, k, dp) + lastC;

            ans = min(ans, currCost);
        }

        return dp[i] = ans;
    }


    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefNums(n+1, 0);    
        vector<long long> prefCost(n+1, 0);

        for(int i=0; i<n; i++) {
            prefNums[i+1] = prefNums[i] + nums[i];
            prefCost[i+1] = prefCost[i] + cost[i];
        }    

        long long totCost = prefCost[n];

        vector<long long> dp(n+1, -1);

        return solve(n, prefNums, prefCost, totCost, k, dp);
    }
};