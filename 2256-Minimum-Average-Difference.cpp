class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n = nums.size();
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long sum1 = 0;
        long long sum2 = 0;
        int res = -1;
        long long mn = INT_MAX;

        for(int i=0;i<n;i++){
            sum1+=nums[i];
            sum2 = totalSum-sum1;

            long long avg1 = (double)sum1/(i+1);
            long long avg2 = (i==n-1) ? 0 : (double)sum2/(n-i-1);
            long long diff = abs(avg1-avg2);
            if(diff<mn){
                mn = diff;
                res = i;
            }
        }
        return res;
    }
};