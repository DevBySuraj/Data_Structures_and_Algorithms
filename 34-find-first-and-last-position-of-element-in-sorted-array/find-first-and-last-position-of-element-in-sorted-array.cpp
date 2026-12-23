class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.empty()) return {-1,-1};
        int low = 0, high = nums.size() - 1;
        int lower = -1;

        //lower bound
        while(low <= high){
            int mid = (low + high) / 2;

            if(nums[mid] >= target){
                lower = mid;
                high = mid - 1;
            } 
            else {
                low = mid + 1;
            }
        }
        if(lower != -1 && nums[lower] != target) return {-1,-1};
        if(lower == - 1) return {-1,-1};

        low = 0, high = nums.size() - 1;
        int upper = nums.size();

        while(low <= high) {
            int mid = (low + high)/2;

            if(nums[mid] > target){
                upper = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return {lower, upper-1};
    }
};