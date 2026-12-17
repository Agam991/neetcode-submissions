class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int max_len = 0;

        for(int x : s){
            if(s.count(x-1)) continue;

            int len = 1;
            while(s.count(x + len)) len++;
            
            max_len = max(max_len, len);
        }
        return max_len;
    }
};
