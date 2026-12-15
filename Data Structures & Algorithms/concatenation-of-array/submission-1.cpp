class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {;
        int n = nums.size();
        vector<int> result(2*n, 0);
        int l = 0, r = n;
        for(int i = 0; i < n; i++) {
            result[l++] = result[r++] = nums[i];
        }
        return result;
    }
};