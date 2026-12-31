class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n -1;
        int guess = 0;

        while(low <= high){
            guess = (low + high)/2;

            if(nums[guess] == target) return guess; //this case return after pointer movement of below cases

            if(nums[guess] > nums[n-1]) { //part 1; 
                if(nums[guess] < target){
                    low = guess + 1;
                }
                else{
                    if(nums[0] > target){
                        low = guess + 1;
                    }
                    else{ // nums[0] <= target < nums[guess]
                        high = guess - 1;
                    }
                }

            }
            else{ //part 2

            if(nums[guess] > target){
                high = guess - 1;
            }
            else{
                if(nums[n-1] < target){
                    high = guess - 1;
                }
                else{ // nums[guess] < target <= nums[n-1]
                    low = guess + 1;
                }
            }

            }

    }
            return -1;
    }
};