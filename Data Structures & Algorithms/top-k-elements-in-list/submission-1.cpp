class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        for(int i = 0; i < nums.size(); i++){
            mpp[nums[i]]++;
        }

        vector<vector<int>> vec(nums.size() + 1);
        for(auto &p : mpp){
            vec[p.second].push_back(p.first);
        }

        vector<int> res;
        for(int i = vec.size()-1; i >= 0 && res.size() < k; i--){
            for(int x : vec[i]){
                res.push_back(x);
                if(res.size() == k) break;
            }
        }
        return res;
    }
};
