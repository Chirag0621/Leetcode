class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        //Revisied
        vector<int> diff(1001,0);
        for(auto it : trips){
            int l = it[1];
            int r = it[2];
            int pass = it[0];
            diff[l]+=pass;
            diff[r]-=pass;
        }
        int curr = 0;
        for(auto it : diff){
            curr += it;
            if(curr > capacity){
                return false;
            }
        }
        return true;
        
    }
};