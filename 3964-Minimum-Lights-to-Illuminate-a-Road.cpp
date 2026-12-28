class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1, 0);

        for(int i=0; i<n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i-lights[i]);
                int r = min(n-1, i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }

        int cnt=0;
        vector<bool> visible(n, false);
        for(int i=0; i<n; i++) {
            cnt += diff[i];
            visible[i] = (cnt > 0);
        }
        int ans = 0;
        for(int i=0; i<n; i++) {
            if(!visible[i]) {
                int idx = min(i+1, n-1);
                int l=max(0, idx-1);
                int r=min(idx+1, n-1);
                for(int j=l; j<=r; j++) {
                    visible[j] = true;
                }
                ans++;
            }
        }

        return ans;
    }
};