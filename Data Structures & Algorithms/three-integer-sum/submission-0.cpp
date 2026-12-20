class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;

        for(int i = 0; i < nums.size()-2; i++){
            if (nums[i] > 0) break; //since we sorted the array
            if (i > 0 && nums[i] == nums[i - 1]) continue; //triplets pair cannot be repeated
            int ptr1 = i+1, ptr2 = nums.size()-1;

            while(ptr1 < ptr2){
                int sum = nums[i] + nums[ptr1] + nums[ptr2];

                if(sum > 0) ptr2--;
                else if(sum < 0) ptr1++;
                else{
                    res.push_back({nums[i], nums[ptr1], nums[ptr2]});
                    ptr1++; ptr2--;
                    while (ptr1 < ptr2 && nums[ptr1] == nums[ptr1 - 1]) ptr1++; //skip
                    while (ptr1 < ptr2 && nums[ptr2] == nums[ptr2 + 1]) ptr2--;
                }
            }
        }
        return res;
    }
};
