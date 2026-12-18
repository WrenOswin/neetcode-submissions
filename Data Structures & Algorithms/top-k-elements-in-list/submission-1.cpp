class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> cnts;
        vector<pair<int, int>> vp;
        vector<int> result;
        for(auto num: nums)
            cnts[num]++;
        for(auto it = cnts.begin(); it != cnts.end(); it++) 
            vp.push_back({it->second, it->first});
        sort(vp.rbegin(), vp.rend());
        int count = 1;
        auto it = vp.begin();
        while(count <= k) {
            result.push_back(it->second);
            it++;
            count++;
        }
        return result;
    }
};
