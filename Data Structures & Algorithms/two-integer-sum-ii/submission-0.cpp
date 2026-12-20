class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> res;
        int ptr1 = 0, ptr2 = numbers.size() -1;

        while(ptr1 < ptr2){
            int sum = numbers[ptr1] + numbers[ptr2];

            if(sum > target) ptr2--;
            else if (sum < target) ptr1++;
            else{
                res.push_back(ptr1 + 1); //problem has array 1-indexed 
                res.push_back(ptr2 + 1);
                break;
            }
        }
        return res;
    }
};
