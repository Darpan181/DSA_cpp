class Solution {
public:
    int secondHighest(string s) {
        int maxi = INT_MIN , maxi2 = INT_MIN;
        int n = s.length();
        for(int i=0; i<n; i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int num = s[i] - '0';
                if(num > maxi){
                    maxi2 = maxi;
                    maxi = num;
                }
                else if(num > maxi2 && num != maxi) maxi2 = num;
            }
        }
        if(maxi2 == INT_MIN) return -1;
        return maxi2;
    }
};