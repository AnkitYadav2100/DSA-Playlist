class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char,vector<int>>a;
        map<char,vector<int>>b;

        for(int i=0; i<s.length(); i++){
            a[s[i]].push_back(i);
            b[t[i]].push_back(i);
        }
        long long ans = 0;
        for(auto [ch, idx_a] : a){
            vector<int>& idx_b = b[ch];

            for(int i=0; i<idx_a.size(); i++){
                ans += abs(idx_a[i]-idx_b[i]);
            }
        }
        return ans;        
    }
};