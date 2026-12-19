class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int idx = 0;
        for(int i=0; i<words.size(); i++){
            if(words[i] == s.substr(idx , words[i].length())){
                idx += words[i].length();
                if(idx == n) return true;
            }
            else return false;
        }
        return false;
    }
};