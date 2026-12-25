class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 1, high = arr.size() - 2;
        int ans = 0;
        int guess = 0;
        while(low <= high){
            guess = low + (high-low)/2;

            if(arr[guess-1] < arr[guess] && arr[guess] > arr[guess+1]){
                ans = guess;
                break;
            }

            else if(arr[guess-1] < arr[guess]){
                low = guess + 1;
            }
            else if(arr[guess] > arr[guess+1]){
                high = guess - 1;
            }
        }
        return ans;
    }
};