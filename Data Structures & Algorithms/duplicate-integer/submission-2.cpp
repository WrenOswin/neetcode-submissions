class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> umap;
        int length = nums.size();
        for(int i = 0; i < length; i++){
            if(umap[nums[i]] == 1)
                return true;
            else
                umap[nums[i]] = 1; 
        }
        return false;
    }
};