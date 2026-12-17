class Solution {
public:
    bool isPalindrome(string s) {
        string text;
        for(char c : s){
            if(isalnum(c)) text += tolower(c); //isalnum -> alphabet(a-z) //tolower -> convert to lowercase
        }

        int low = 0, high = (int)text.size() -1;
        while(low < high){
            if(text[low] != text[high]) return false;
            low++; high--;
        }
        return true;
    }
};
