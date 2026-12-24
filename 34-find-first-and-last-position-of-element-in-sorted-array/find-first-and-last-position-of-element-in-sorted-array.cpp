class Solution {
public:

    int first(vector<int>&nums, int target){
        int low = 0, high = nums.size() - 1;
        int mid = 0;
        int ans = -1;

        while(low <= high){
            mid = low + (high - low)/2;

            if(nums[mid] < target){
                low = mid + 1;
            }
            else if(nums[mid] > target){
                high = mid - 1;
            }
            else {
                ans = mid;
                high = mid - 1;
            }
        }
        return ans;
    }

    int last(vector<int>&nums, int target){
        int low = 0, high = nums.size() - 1;
        int mid = 0;
        int ans = -1;

        while(low <= high){
            mid = low + (high - low)/2;

            if(nums[mid] < target){
                low = mid + 1;
            }
            else if(nums[mid] > target){
                high = mid - 1;
            }
            else {
                ans = mid;
                low = mid + 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.empty()) return {-1,-1};

        int start = first(nums,target);
        if(start == - 1) return {-1,-1};

        int end = last(nums,target);
        return {start,end};
    }
};