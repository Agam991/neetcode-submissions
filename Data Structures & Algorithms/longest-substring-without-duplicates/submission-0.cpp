class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int cnt = 0;
        string str = "";

        for(char c : s){
            while(str.contains(c)){
                str.erase(0,1);  
            }
            str += c;
            cnt = max(cnt, (int)str.size());
        }
        return cnt;
    }
};
