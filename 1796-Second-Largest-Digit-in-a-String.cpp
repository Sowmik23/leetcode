class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(auto& ch: s){
            if(ch>='0' and ch<='9'){
                if(first<ch-'0') {
                    second = first;
                    first = ch-'0';
                }
                else if(first!=ch-'0' and second<ch-'0') second = ch-'0';
            }
        }
        return second;
    }
};