class Solution {
public:
    // revision 
    // Subarray minimum sum
    vector<int> findNSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> NSE(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            NSE[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return NSE;
    }

    vector<int> findPSEE(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        vector<int> PSEE(n);
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            PSEE[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return PSEE;
    }
    long long sumSubarrayMins(vector<int>& arr) {
        vector<int> nsee = findNSE(arr);
        vector<int> psee = findPSEE(arr);
        long long total = 0, mod = int(1e9 + 7);
        for (int i = 0; i < arr.size(); i++) {
            int left = i - psee[i];
            int right = nsee[i] - i;
            total = (total + (right * left * 1LL * arr[i]) );
        }
        return total;
    }

    // Subarray Maximum sum

    vector<int> findNGE(vector<int>& arr) { // Next Greater
        int n = arr.size();
        vector<int> nge(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] <= arr[i])
                st.pop();

            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nge;
    }

    vector<int> findPGEE(vector<int>& arr) { // Previous Greater or Equal
        int n = arr.size();
        vector<int> pgee(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] < arr[i])
                st.pop();

            pgee[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pgee;
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        int n = arr.size();
        vector<int> nge = findNGE(arr);
        vector<int> pgee = findPGEE(arr);

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long left = i - pgee[i];
            long long right = nge[i] - i;
            ans = (ans + left * right  * arr[i] );
        }
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        long long largest= sumSubarrayMaxs(nums);
        long long smallest= sumSubarrayMins(nums);
        return largest-smallest;
    }
};