class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> umap;
        vector<int> result;
        for(int i = 0; i < nums.size(); i++){
            umap[nums[i]] = i;
        }

        for(int i = 0; i < nums.size(); i++){
            int difference = target - nums[i];
            if(umap.find(difference) != umap.end() && umap[difference] != i){
                result.push_back(i);
                result.push_back(umap[difference]);
                return result;
            }
        }
    }
};
