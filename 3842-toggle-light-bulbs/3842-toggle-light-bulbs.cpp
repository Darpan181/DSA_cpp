class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;
        int n = bulbs.size();
        for(int i=0; i<n; i++){
            mpp[bulbs[i]]++;
        }
        vector<int> ans;
        for(auto it : mpp){
            if(it.second % 2 != 0) ans.push_back(it.first);
        }
        sort(ans.begin() , ans.end());
        return ans;
    }
};