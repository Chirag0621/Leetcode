class Solution {
public:
    long long maxProduct(vector<int>& a) {
        int n = a.size();
        for(int &x : a) x = abs(x);
        sort(a.begin(),a.end());
        return (long long)a[n-1]*a[n-2]*100000;
    }
};