class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        
        int l = 0;
        while(l < n && nums[l] != val) {
            l++;
        }

        int r = n-1;
        while(r >= 0 && nums[r] == val) {
            r--;
        }

        while(l < r) {
            swap(nums[l], nums[r]);
            while(l < n && nums[l] != val) {
                l++;
            }
            while(r >= 0 && nums[r] == val) {
                r--;
            }
        }

        return n - count(nums.begin(), nums.end(), val);
    }
};