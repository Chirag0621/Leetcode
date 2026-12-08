class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = accumulate(nums.begin(), nums.end(),0LL);
        
        long long minDiff = LLONG_MAX;
        long long prefixSum = 0;
        int ans = 0;
        for(int i = 0; i < nums.size(); i++){
            prefixSum += nums[i];

            long long leftAvg = prefixSum/(i+1);

            long long rightAvg = 0;
            if(i != n-1){
                rightAvg = (totalSum - prefixSum)/(n-i-1);
            }
            long long diff = abs(leftAvg - rightAvg);

            if(diff < minDiff){
                minDiff = diff;
                ans = i;
            }
           
        }
        return ans;
    }
};