class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mpp;
        string n = s;
        if(t.size() > s.size()) n = t;

        for(int i = 0; i < n.size(); i++){
            mpp[s[i]]++;
            if(mpp[s[i]] == 0) mpp.erase(s[i]);
            mpp[t[i]]--;
            if(mpp[t[i]] == 0) mpp.erase(t[i]);
        }
        if(mpp.empty()) return true;
        else return false;
    }
};
