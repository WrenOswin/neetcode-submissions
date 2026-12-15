class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int m = nums.size();
        vector<int> concat;
        for(int i = 0; i < nums.size(); i++){
            concat.push_back(nums[i]);
        }
        for(int i = 0; i < nums.size(); i++){
            concat.push_back(nums[i]);
        }
        return concat;
    }
};