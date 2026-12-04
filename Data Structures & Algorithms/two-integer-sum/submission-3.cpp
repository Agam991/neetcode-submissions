class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mpp;
        vector<int> res;
        int n = nums.size();

        for(int i = 0; i < n; i++){
            if(mpp.count(target - nums[i])){
                res.push_back(mpp[target-nums[i]]);
                res.push_back(i);
                return res;
            }
            else{
                mpp[nums[i]] = i;
            }
        }
        return res;
    }
};
