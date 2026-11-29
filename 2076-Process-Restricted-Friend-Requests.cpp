class Solution {
public:
    vector<int> parent, groupsize;

    int findLeader(int person) {
        if(parent[person] != person) {
            parent[person] = findLeader(parent[person]);
        }

        return parent[person];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        groupsize.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);
        vector<bool> result;

        for(auto request: requests) {
            int leaderU = findLeader(request[0]);
            int leaderV = findLeader(request[1]);

            if(leaderU==leaderV) {
                result.push_back(true);
                continue;
            }

            bool isallow = true;
            for(auto res : restrictions) {
                int leaderX = findLeader(res[0]);
                int leaderY = findLeader(res[1]);

                if((leaderX==leaderU && leaderY==leaderV) || (leaderX==leaderV && leaderY==leaderU)) {
                    isallow = false;
                    break;
                }

            }
            if(isallow) {
                if(groupsize[leaderU] < groupsize[leaderV]) {
                    swap(leaderU, leaderV);
                }

                parent[leaderV] = leaderU;
                groupsize[leaderU] += groupsize[leaderV];
            }
            result.push_back(isallow);
        }

        return result;
    }
};