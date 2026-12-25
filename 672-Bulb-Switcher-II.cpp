class Solution {
public:
    int flipLights(int n, int presses) {
        int m = min(n, 3);

        vector<int> buttons(4, 0);

        for(int i=0; i<m; i++) {
            int bulb = i+1;

            buttons[0] |= (1 << i);

            if(i%2 == 0) {
                buttons[1] |= (1 << i);
            }

            if(i%2 == 1) {
                buttons[2] |= (1 << i);
            }

            if((bulb-1)%3== 0) {
                buttons[2] |= (1<<i);
            }
        }

        unordered_set<int> curr;
        curr.insert((1<<m)-1);

        for(int p=0; p<presses; p++) {
            unordered_set<int> next;

            for(int state : curr) {
                for(int mask : buttons) {
                    int newstate = state ^ mask;
                    next.insert(newstate);
                }
            }

            curr = next;
        }
        

        return curr.size();
    }
};