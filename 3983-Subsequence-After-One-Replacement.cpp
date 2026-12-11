class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> left(n+1);
        left[0] = -1;
        vector<int> right(n+1);
        right[n]=m;

        int j=0;

        for(int i=0; i<n; i++) {
            while(j<m && s[i] != t[j]) {
                j++;
            }

            left[i+1]=j;
            if(j<m) j++;
        }

        j=m-1;

        for(int i=n-1; i>=0; i--) {
            while(j>=0 && s[i] != t[j]) {
                j--;
            }

            right[i] = j;

            if(j>=0) j--;
        }

        for(int i=0; i<n; i++) {
            if(left[i]+1 < right[i+1]) {
                return true;
            }
        }

        return false;
    }
};