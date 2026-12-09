class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        

        int n = s.size();
        int m = sub.size();
        unordered_map<char, unordered_set<char>> mst;

        for(auto &map: mappings){
            mst[map[0]].insert(map[1]);
        }

        for(int i=0;i<n-m+1;i++){
            for(int j=0;j<m;j++){
                if(s[i+j]!=sub[j] and mst[sub[j]].find(s[i+j])==mst[sub[j]].end()) break;
                if(j==m-1) return true;
            }
        }
        return false;
    }
};