class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        int n = nums.size();
        int m = ops.size();
        unordered_map<int, int> mp;

        for(int i=0; i<n; i++) {
            mp[nums[i]] = i;
        }

        for(int i=0; i<m; i++) {
            int x = ops[i][0];
            int y = ops[i][1];

            int p = mp[x];
            mp.erase(x);
            mp[y] = p;
            nums[p] = y;         
        }
        return nums;
    }
};