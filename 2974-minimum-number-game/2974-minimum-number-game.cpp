class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int>res;
        for(int i=0; i<n; i+=2){
            int a = nums[i];
            int b = nums[i+1];
            res.push_back(b);
            res.push_back(a);
        }
        return res;
    }
};