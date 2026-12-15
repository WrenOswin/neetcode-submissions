class Solution {
public:
    void merge(vector<int>& nums, int left, int mid, int right){
        vector<int> mergedArray;
        int i = left, j = mid + 1;
        while(i <= mid && j <= right){
            if(nums[i] < nums[j]){
                mergedArray.push_back(nums[i]);
                i++;
            }
            else{
                mergedArray.push_back(nums[j]);
                j++;
            }
        }

        while(j <= right){
            mergedArray.push_back(nums[j]);
            j++;
        }
    
        while(i <= mid){
            mergedArray.push_back(nums[i]);
            i++;
        }

        for(int k = 0; k < mergedArray.size(); k++){
            nums[left + k] = mergedArray[k];
        }
    }
    void mergeSort(vector<int>& nums,int left, int right){
       if (left < right) {
        int mid = (left + right) / 2;
        mergeSort(nums, left, mid);
        mergeSort(nums, mid + 1, right);
        merge(nums, left, mid, right);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};