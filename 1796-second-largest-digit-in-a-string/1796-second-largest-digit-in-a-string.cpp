class Solution {
public:
    int secondHighest(string s) {
        int largest = INT_MIN;
        int second = INT_MIN;
        for(auto c : s){
            if(isdigit(c)){
                if((c-'0') > largest){
                    second = largest;
                    largest = c-'0';
                }else if(second < (c-'0') && (c-'0') < largest){
                    second = c-'0';
                }
            }
        }
        if(second == INT_MIN) return -1;
        return second;
    }
};