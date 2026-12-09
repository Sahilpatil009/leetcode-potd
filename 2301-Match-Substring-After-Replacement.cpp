
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int n = s.size();
        int m = sub.size();

        // Store allowed directed replacements
        bool can[128][128] = {};

        for (auto &mp : mappings) {
            can[(unsigned char)mp[0]]
               [(unsigned char)mp[1]] = true;
        }

        // Check every possible window
        for (int i = 0; i <= n - m; i++) {

            bool valid = true;

            for (int j = 0; j < m; j++) {

                char a = sub[j];
                char b = s[i + j];

                // Characters must match or allow direct replacement
                if (a != b &&
                    !can[(unsigned char)a][(unsigned char)b]) {

                    valid = false;
                    break;
                }
            }

            if (valid)
                return true;
        }

        return false;
    }
};
