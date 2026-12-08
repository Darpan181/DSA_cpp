class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixSum(n);
        prefixSum[0] = nums[0];
        for(int i=1; i<n; i++){
            prefixSum[i] = prefixSum[i - 1] + nums[i];
        }

        int idx = -1;
        long long totalSum = prefixSum[n - 1];
        long long minSum = 1e9;

        for(int i=0; i<n-1; i++){
            int sum = abs( prefixSum[i]/(i+1) - (totalSum - prefixSum[i])/(n-i-1) );
            if(sum < minSum){
                idx = i;
                minSum = sum;
            }
        }
        int sum = prefixSum[n-1]/n;
        if(sum < minSum){
            idx = n-1;
            minSum = sum;
        }
        return idx;
    }
};