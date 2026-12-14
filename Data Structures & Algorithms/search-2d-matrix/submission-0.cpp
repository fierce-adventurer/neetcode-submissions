class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(vector<int>& it : matrix){
            for(int i : it){
                if(i == target) return true;
            }
        }
        return false;
    }
};
