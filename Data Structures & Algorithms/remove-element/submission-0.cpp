class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int count = 0;
        while(i < nums.size()){
            if(nums[i]!=val){
                i++;
                count++;
            }
            else{
                for(int j = i; j < nums.size() - 1; j++){
                    nums[j] = nums[j+1];
                }
                nums.erase(nums.end());
            }
        }

        return count;
    }
};