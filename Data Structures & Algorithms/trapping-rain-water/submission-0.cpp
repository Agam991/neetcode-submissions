class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> water;
        vector<int> leftmax(n), rightmax(n);
        
        int left = 0;
        for(int i = 0; i < n; i++){
            left = max(height[i], left);
            leftmax[i] = left;
        }

        int right = 0;
        for(int i = n-1; i >= 0; i--){
            right = max(height[i], right);
            rightmax[i] = right;
        }

        int total = 0;
        for(int i = 0; i < n; i++){
            total += min(leftmax[i], rightmax[i]) - height[i];
        }
        return total;
    }
};
