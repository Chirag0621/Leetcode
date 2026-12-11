class Solution {
public:
    
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n > m) return false;
        int match0 = 0;
        int match1 = 0;
        for(char c : t){
            if(match1 < n && s[match1] == c){
                match1++;
            }

            if(match0 < n){
                match1 = max(match1, match0+1);
            }
            if(match0 < n && s[match0] == c){
                match0++;
            }
        }
        return match1 == n;

        
    }
};