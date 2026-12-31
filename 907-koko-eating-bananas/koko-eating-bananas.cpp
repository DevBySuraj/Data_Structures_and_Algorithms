#include <iostream>
#include <cmath>
class Solution {
public:

    long long checkspeed(vector<int>& piles, int eatspeed){
        long long hour_sum = 0;
        int size = piles.size();
        for(int i =0; i<size; i++){
            int a = piles[i];
            hour_sum += (a + eatspeed - 1)/ eatspeed;
        }
        return hour_sum;
    }


    int minEatingSpeed(vector<int>& piles, int h) {
        int size = *max_element(piles.begin(), piles.end()); //n

        int low = 1, high = size;
        int guess = 0;
        int ans = 0;

        while(low <= high){
            guess = (low + high) / 2;
            long long hour_sum = checkspeed(piles, guess);

            // cout<<guess<<endl;
            // cout<<hour_sum<<endl;

            if(hour_sum <= h ) // completed in h hour_sum save but in less speed;
            {
                ans = guess;
                high = guess -  1;
            }
            else{
                low = guess + 1;
            }
        }

        return ans;
    }
};