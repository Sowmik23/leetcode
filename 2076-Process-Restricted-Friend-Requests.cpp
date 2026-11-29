class Solution {
    class UnionFind {
        public:
        int n ;
        int stCnt;
        vector<int> parent, size;
        UnionFind(int n){
            this->n = n;
            this->stCnt = n;
            parent = vector<int>(n);
            iota(parent.begin(), parent.end(), 0); //assign ith index value with i
            size = vector<int> (n, 1);
        }
        int findSet(int x){
            return parent[x] == x ? x : parent[x] = findSet(parent[x]);
        }
        bool Union(int x, int y){
            x = findSet(x);
            y = findSet(y);
            if(x==y) return false;
            if(size[x]<size[y]) swap(x, y);
            parent[y] = x;
            size[x]+=size[y];
            stCnt--;
            return true;
        }
        bool isConnected(int x, int y){
            x = findSet(x);
            y = findSet(y);
            return x==y;
        }
    };
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        UnionFind *uf = new UnionFind(n);
        vector<bool> res;
        for(auto &req: requests){
            int x = uf->findSet(req[0]);
            int y = uf->findSet(req[1]);

            if(x!=y){
                bool flag = true;
                for(auto &rest: restrictions){
                    int r1 = uf->findSet(rest[0]);
                    int r2 = uf->findSet(rest[1]);
                    if((r1==x and r2==y) or (r2==x and r1==y)){
                        flag = false;
                        break;
                    }
                }
                if(flag){
                    res.push_back(true);
                    uf->Union(x, y);
                } else res.push_back(false);
            } else res.push_back(true);
        }
        return res;
    }
};