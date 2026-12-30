class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<pair<int,int>> events;

        for(auto &t : trips) {
            events.push_back({t[1], t[0]});
            events.push_back({t[2], -t[0]});
        }
        sort(events.begin(), events.end());
        int count = 0;
        for(auto &it : events) {
            count += it.second;

            if(count > capacity)
                return false;
        }

        return true;
    }
};