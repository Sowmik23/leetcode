class Solution {
public:
    string resultingString(string s) {
        
        string stk;
        for(auto &ch: s){
            if(!stk.empty()){
                int diff = findCharDiff(ch, stk.back());
                if(diff==1 or diff==25) stk.pop_back();
                else stk.push_back(ch);
            } else stk.push_back(ch);
        }
        // string res = "";
        // while(!stk.empty()){
        //     res = stk.back()+res;
        //     stk.pop_back();
        // }
        return stk;
    }
private:
    int findCharDiff(int x, int y){
        return abs(x-y);
    }
};