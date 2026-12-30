class Solution {
public:

    int findMin(vector<int> &nums){
        int n = nums.size();
        int low = 0, high = n-1;
        int guess = 0;
        int ans = 0;
        while(low <= high){
            guess = (low + high)/2;

            if(nums[guess] > nums[n-1]) low = guess + 1;
            else{ //for both less than and equal to case
                ans = guess;
                high = guess - 1;
            }
        }
        return ans;
    }

    int binarySearch(vector<int>&nums, int target, int low, int high){
        int guess = 0;
        while(low <= high){
            guess = (low + high)/2;
            
            if(nums[guess] == target) return guess;
            else if(nums[guess] > target) high = guess - 1;
            else low = guess + 1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int minidx = findMin(nums);

        if(minidx > 0 && nums[0] <= target && target <= nums[minidx - 1]){
            return binarySearch(nums, target, 0, minidx-1);
        }
        else return binarySearch(nums, target, minidx, nums.size() -1);

        return -1;
    }
};