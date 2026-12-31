class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        int n = edges.size()+1;
        vector<int> degree(n+2, 0);
        int mx = 0;
        int res = -1;
        for(auto &edge: edges) {
            //cout<<edge[0]<<" "<<edge[1]<<endl;
            degree[edge[0]]++;
            degree[edge[1]]++;
            if(mx<degree[edge[0]]){
                mx = degree[edge[0]];
                res = edge[0];
            }
            if(mx<degree[edge[1]]){
                mx = degree[edge[1]];
                res = edge[1];
            }
        }
        return res;
    }
};