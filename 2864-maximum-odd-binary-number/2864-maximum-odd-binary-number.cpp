class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int c1 = 0, c0 = 0;
        int n = s.length();
        for(auto c : s){
            if(c=='1'){ 
                c1++;
            }else{
                 c0++;
            }
        }
        string res = string(c1-1,'1') + string(c0,'0')+'1';
        return res;
    }
};