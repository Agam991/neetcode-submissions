class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(string &s : strs){
            res += to_string(s.size()) + '#' + s; // length + '#' + the string itself //to_string-> convert num to text 
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        
        int i = 0;
        while(i < s.size()){
            int j = i;
            while(s[j] != '#') j++;   //now, i points to num(text) and j points to #
            
            int len = stoi(s.substr(i, j-i)); //substr(i, j-i) cuts the str before #  //stoi -> str to int 
            res.push_back(s.substr(j+1, len)); 
            i = j + 1 + len;
        }
        return res;
    }
};
