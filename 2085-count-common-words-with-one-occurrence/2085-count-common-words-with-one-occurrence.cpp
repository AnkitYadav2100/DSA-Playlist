class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        map<string,int>mp1,mp2;
        for(auto w:words1){
            mp1[w]++;
        }
        for(auto w:words2){
            mp2[w]++;
        }
        int cnt = 0;
        for(auto c : words1){
            if(mp1[c]==1 && mp2[c]==1){
                cnt++;
            }
        }
        return cnt;
    }
};