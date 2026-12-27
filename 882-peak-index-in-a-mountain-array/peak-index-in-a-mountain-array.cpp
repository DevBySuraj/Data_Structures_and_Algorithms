class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0, high = arr.size() - 1;
        int guess = 0;
        int ans = - 1;

        while(low <= high){
            guess = (low+high)/2;

            if(arr[guess] < arr[guess + 1]){
                low = guess + 1; //move to guess + 1 index
            }
            else{
                ans = guess;
                high = guess - 1; // saved the answer and find the first dhalan in left(first and last occ pattern)
            }
        }
        return ans;
    }
};