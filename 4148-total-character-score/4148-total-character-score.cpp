class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26,0);
        for(char c : word){
            freq[c-'a']++;
        }

        int totalScore = 0;
        for(int i = 0; i < chars.size(); i++){
            int idx = chars[i]-'a';
            totalScore += min(freq[idx],limits[i]);
        }
        return totalScore;
    }
};