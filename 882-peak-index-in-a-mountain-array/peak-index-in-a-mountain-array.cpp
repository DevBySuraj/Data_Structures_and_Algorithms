class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0, high = arr.size() - 1;
        int ans = 0;
        int mid = 0;
        while(low <= high){
            mid = low + (high-low)/2;

            if(arr[mid] == arr[low]){
                ans = low;
                low++;
                high--;
            }

            else if(arr[mid] > arr[mid-1]){
                low = mid;
            }
            else if(arr[mid] < arr[mid-1]){
                high = mid;
            }
        }
        return ans;
    }
};