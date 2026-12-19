class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        for(int i = 0; i < words.size(); i++){
            str += words[i];
            if(s == str){
                return true;
            }

            if(str.size() > s.size()) return false;
        }
        return false;
        // int idx = 0;
        // for (string word : words) {
        //     for (char c : word) {
        //         if (idx == s.size() || s[idx] != c) {
        //             return false;
        //         }
        //         idx++;
        //     }
        //     if (idx == s.size()) {
        //         return true;
        //     }
        // }
        // return false;
    }
    
};