class Solution {
public:
    string resultingString(string s) {
        int n = s.size();

        string ans;

        for(char ch : s) {
            if(!ans.empty()) {
                int diff = abs(ans.back() - ch);

                if(diff==1 || diff==25) {
                    ans.pop_back();
                } else {
                    ans.push_back(ch);
                }
            } else {
                ans.push_back(ch);
            }
        }
        
        return ans;
    }
};