class Solution {
public:
    long long appealSum(string s) {

       /* 
       long long cnt = 0, tmp = 0;
       vector<int> chars(26, 0);
       for(int i=0;i<s.size();i++){
           tmp += (i+1) - chars[s[i]-'a'];
           chars[s[i]-'a'] = i+1;
           cnt+=tmp;
       }
       return cnt;
       */

        vector<int> count_alp(26,0);
        long long sum=0;

        for(int i=0;i<s.size();i++){
           count_alp[s[i]-'a']=i+1;
           for(int j=0;j<26;j++){
               sum += count_alp[j];
           }
        }

        return sum;
        
    }
};