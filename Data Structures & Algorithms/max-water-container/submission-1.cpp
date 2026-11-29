class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int ans = 0;
        int left = 0 , right = n - 1;
        while(left < right){
            int h = min(heights[left] , heights[right]);
            int area = h * (right - left);
            ans = max(ans , area);

            if(heights[left] < heights[right]) left++;
            else right--;
        }
        return ans;
    }
};
