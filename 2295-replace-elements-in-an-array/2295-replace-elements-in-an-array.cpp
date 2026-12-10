class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        for(int i=0; i<n; i++){
            mpp[nums[i]] = i;
        }
        for(auto it : operations){
            if(mpp.find(it[0]) != mpp.end()){
                int idx = mpp[it[0]];
                nums[idx] = it[1];
                mpp[it[1]] = idx;
            }
        }
        return nums;
    }
};