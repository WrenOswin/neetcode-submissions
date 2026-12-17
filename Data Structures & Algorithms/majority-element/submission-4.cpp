class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ele = nums[0], count = 1;
        int n = nums.size();
        for(int i = 1; i < n; i++) {
            if(nums[i] == ele)
                count++;
            else {
                count--;
                if(count == 0) { 
                    ele = nums[i];
                    count = 1;
                }
            }
        }
        return ele;
    }
};