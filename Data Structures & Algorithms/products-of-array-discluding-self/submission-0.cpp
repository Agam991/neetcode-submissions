class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n), suffix(n), result(n);

        int s1 = 1;
        for(int i = 0; i < n; i++){
            prefix[i] = s1;
            s1 = s1 * nums[i];
        }

        int s2 = 1;
        for(int i = n-1; i >= 0; i--){
            suffix[i] = s2;
            s2 = s2 * nums[i];
        }

        for(int i = 0; i < n; i++){
            result[i] = prefix[i] * suffix[i];
        }
        return result;
    }
};
