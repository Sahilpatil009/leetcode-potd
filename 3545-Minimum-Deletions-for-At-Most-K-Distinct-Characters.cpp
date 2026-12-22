class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(char c : s) {
            mp[c]++;
        }

        vector<int> arr;

        for(auto it : mp) {
            arr.push_back(it.second);
        }

        sort(arr.begin(), arr.end());

        int distinct = arr.size();
        int deletions = 0;
        int toRemove = max(0, distinct - k);
        
        for(int i=0; i<toRemove; i++) {
            deletions += arr[i];
        }

        return deletions;
    }
};