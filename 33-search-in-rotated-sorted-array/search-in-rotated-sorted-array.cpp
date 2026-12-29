class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n-1;
        int guess = 0;

        while(low <= high){
            guess = low + (high-low)/2;

            if(nums[guess] == target) return guess;

            if(nums[guess] > nums[n-1]){
                if(nums[low] <= target && target < nums[guess]) { high = guess - 1; }
                else low = guess + 1;

            }

            else{
                if(nums[guess] < target && target <= nums[n-1]) {low = guess + 1;}
                else high = guess - 1;
            }
        }
        return -1;
    }
};