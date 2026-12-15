class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> idx;
        int n = nums.size();
        vector<int> result(2);
        for(int i = 0; i < n; i++) {
            int toFind = target - nums[i];
            if(idx.contains(toFind)) {
                result[0] = idx[toFind];
                result[1] = i;
                break;
            }
            idx[nums[i]] = i;
        }

        return result;
    }
};
