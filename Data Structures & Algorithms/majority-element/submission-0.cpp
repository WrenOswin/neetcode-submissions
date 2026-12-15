class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> umap;
        int result = 0;
        for(int i = 0; i < nums.size(); i++){
            if(umap.find(nums[i]) != umap.end())
                umap[nums[i]]++;
            else
                umap[nums[i]] = 1;
        }

        for(auto iter = umap.begin(); iter != umap.end(); iter++){
            if(iter -> second > floor(nums.size()/2)){
                result = iter -> first;
                break;
            }
        }
        return result;
    }
};