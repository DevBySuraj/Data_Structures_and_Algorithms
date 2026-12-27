class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n-1;
        int guess = 0;
        int ans = -1;

        while(low <= high){
            guess = (low + high)/2;

            if(nums[guess] > nums[n-1]){ //guess in part 2, move to part 1
                low = guess + 1;
            }
            else{
                ans = guess;
                high = guess - 1;
            }
        }
        return nums[ans];
    }
};