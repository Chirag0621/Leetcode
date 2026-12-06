class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> update = nums;
        while(k > 0){
            for(int i = 0; i < n; i++){
                if(i>0 && nums[i] > nums[i-1]){
                    update[i]++;
                }
                if( i < n-1 && nums[i] <= nums[i+1]){
                    update[i]--;
                }
            }
            nums = update;
            k--;
        }
        
        return nums;
    }
};