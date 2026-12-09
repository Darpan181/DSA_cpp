class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mpp;
        for(auto v : mappings){
            mpp[v[0]].insert(v[1]);
        }

        int n = sub.size();
        for(int i=0; i<=s.length()-n; i++){
            bool flag = true;
            for(int j=0; j<n; j++){
                if(s[i+j] != sub[j]){
                    if(mpp[sub[j]].find(s[i+j]) == mpp[sub[j]].end()){
                        flag = false;
                        break;
                    }
                }
            }
            if(flag) return true;
        }
        return false;
    }
};