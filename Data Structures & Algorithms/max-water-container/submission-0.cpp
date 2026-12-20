class Solution {
public:
    int maxArea(vector<int>& heights) {
        int max_vol = 0;

        int ptr1 = 0, ptr2 = heights.size()-1;
        while(ptr1 < ptr2){
            int vol = (ptr2 - ptr1) * min(heights[ptr1], heights[ptr2]);
            max_vol = max(vol, max_vol);

            if(heights[ptr1] < heights[ptr2]) ptr1++;
            else ptr2--;
        }
        return max_vol;
    }
};
