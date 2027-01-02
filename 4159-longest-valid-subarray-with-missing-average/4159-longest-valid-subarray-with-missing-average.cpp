class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        int ml = 0;
        vector<int>num = nums;
        
        for(int i=0; i<n; i++){
            map<int,int>mp;
            long sum = 0;
            for(int j=i; j<n; j++){
                sum += num[j];
                mp[num[j]]++;
                int len = j-i+1;

                if(sum%len!=0)
                    continue;

                long avg = sum /len;
                
                if(mp.find(avg) == mp.end())
                   ml = max(ml,j-i+1); 
            }
        }
        return ml;
    }
};