class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>mp;
        for(auto b : bulbs){
            mp[b]++;
        }
        for(auto p : mp){
            if(p.second%2 == 1){
                ans.push_back(p.first);
            }
        }
        return ans;
    }
};