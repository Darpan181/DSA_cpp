class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> hash(26 , 0);
        for(int i=0; i<n; i++){
            hash[s[i] - 'a']++;
        }
        sort(hash.begin() , hash.end());
        return accumulate(hash.begin() , hash.end() - k , 0);
    }
};