class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        for(int i=0; i<n; i++){
            if(lights[i] > 0){
                int right = min(n-1 , i+lights[i]);
                i++;
                while(i <= right){
                    if(lights[i] == 0){
                        lights[i] = -1;
                    }
                    else{
                        right = max(right , min(n-1 , i+lights[i]));
                    }
                    i++;
                }
                i--;
            }
        }

        for(int i=n-1; i>=0; i--){
            if(lights[i] > 0){
                int left = max(0 , i-lights[i]);
                i--;
                while(i >= left){
                    if(lights[i] == 0){
                        lights[i] = -1;
                    }
                    else{
                        left = min(left , max(0 , i-lights[i]));
                    }
                    i--;
                }
                i++;
            }
        }

        int count = 0;
        for(int i=0; i<n; i++){
            if(lights[i] == 0){
                if(i+1 < n && lights[i+1] == 0) i += 2;
                count++;
            }
        }
        return count;
    }
};