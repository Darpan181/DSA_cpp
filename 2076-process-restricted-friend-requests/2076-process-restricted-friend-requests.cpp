class DisjointSet{
public:
    vector<int> parent , size;
    DisjointSet(int n){
        size.resize(n , 1);
        parent.resize(n);
        for(int i=0; i<n; i++){
            parent[i] = i;
        }
    }

    int findUPar(int node){
        if(node == parent[node]) return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u , int v){
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);

        if(ulp_u == ulp_v) return;
        if(size[ulp_u] < size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else{
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        int resSize = restrictions.size();
        int reqSize = requests.size();
        vector<bool> ans(reqSize);

        DisjointSet ds(n);

        for(int i=0; i<reqSize; i++){
            int parU = ds.findUPar(requests[i][0]);
            int parV = ds.findUPar(requests[i][1]);
            int flag = 0;
            for(int j=0; j<resSize; j++){
                int u = ds.findUPar(restrictions[j][0]);
                int v = ds.findUPar(restrictions[j][1]);
                if(
                    (u == parU && v == parV) ||
                    (u == parV && v == parU)
                ){
                    flag = 1;
                    break;
                }
            }
            if(flag == 0){
                ans[i] = true;
                ds.unionBySize(requests[i][0] , requests[i][1]);
            }
            else ans[i] = false;
        }
        return ans;
    }
};