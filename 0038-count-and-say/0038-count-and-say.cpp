class Solution {
public:
    string helper(string s, int n, int i) {
        if (i == n-1) {
            return s;
        }
        string str = "";
        for (int j = 0; j < s.size();) {
            int cnt = 1;

            while (j + 1 < s.size() && s[j] == s[j + 1]) {
                cnt++;
                j++;
            }

            str += to_string(cnt);
            str += s[j];
            j++;
        }
        return helper(str, n, i + 1);
    }
    string countAndSay(int n) {
        
        string res = helper("1", n, 0);
        return res;
    }
};