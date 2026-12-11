class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        
        int n = s.size();
        int m = t.size();
        if(n>m) return false;
        int i =0, j=0;

        for(char ch: t){
            j = max(i+1, (j<n and ch==s[j]) ? j+1 : j);
            if(i<n and ch==s[i]) i++;
        }
        return j>=n;
    }
};