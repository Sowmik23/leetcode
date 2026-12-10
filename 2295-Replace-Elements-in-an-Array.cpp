class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        int n = nums.size();
        unordered_map<int, int> valIdx, idxVal;
        
        for(int i=0;i<n;i++){
            valIdx[nums[i]]=i;
            idxVal[i] = nums[i];
        }

        vector<int> res;
        for(auto &op: operations){
            int rep = op[0];
            int repVal = op[1];

            int idx = valIdx[rep];
            idxVal[idx] = repVal;
            valIdx[repVal] = idx;

            valIdx.erase(rep);
        }

        vector<pair<int, int>> vpa;
        for(auto &mp: idxVal){
            vpa.push_back({mp.first, mp.second});
        }
        sort(vpa.begin(), vpa.end(), [](auto &a, auto &b){
            return a.first<b.first;
        });
        for(int i=0;i<n;i++){
            //cout<<vpa[i].first<<" "<<vpa[i].second<<endl;
            res.push_back(vpa[i].second);
        }

        return res;
    }
};