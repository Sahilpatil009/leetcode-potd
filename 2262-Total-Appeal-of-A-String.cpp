class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> lastSeen(26, -1);
        long long ans=0;

        for(int i=0; i<n; i++) {
            int idx = s[i]-'a';
            int lastIdx = lastSeen[idx];
            ans += 1LL * (i-lastIdx)*(n-i);    
            lastSeen[idx] = i;
        }

        return ans;
    }
};