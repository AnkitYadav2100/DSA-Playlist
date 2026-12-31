class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>mp;
        for(int i=0; i<edges.size(); i++){
            for(int j=0; j<edges[i].size(); j++){
                mp[edges[i][j]]++;
            }
        }
        int res = INT_MIN;
        int mx = INT_MIN;
        for(auto [x,c]:mp){
            if(c>mx){
                res=x;
                mx=c;
            }
        }
        return res;
    }
};