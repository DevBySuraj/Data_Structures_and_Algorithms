class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0, high = arr.size() - 1;
        int ans = 0;
        int guess = 0;
        while(low <= high){
            guess = (low + high)/2;

            if(arr[guess] < arr[guess + 1]){
                low = guess + 1; // chadhali disard and move forward
            }
            else{  //dhallan save and go unitll first dhallan/peak
                ans = guess;
                high = guess - 1;
            }
        }
        return ans;
    }
};