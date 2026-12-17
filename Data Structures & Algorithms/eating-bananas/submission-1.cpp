class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int l = 1 , r = *max_element(piles.begin(), piles.end());
        while(l <= r){
            int mid = l + (r - l)/2;
            if(isPossible(mid , h , piles)){
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        return l;
    }

    bool isPossible(int k , int h , vector<int>& piles){
        long long hour = 0;
        for(int it : piles){
            hour += ((long long) it + k - 1)/k;
        }
        
        return hour <= h;
    }
};
