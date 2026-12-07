class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        //Greedy approach
        int n = hamsters.size();
        int res = 0;

        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i+1<n and hamsters[i+1]=='.'){
                    hamsters[i] = '*';
                    i+=2;
                    res++;
                }
                else if(i-1>=0 and hamsters[i-1]=='.'){
                    hamsters[i-1] = '*';
                    res++;
                }
                else return -1;
            }
        }
        return res;
    }

};