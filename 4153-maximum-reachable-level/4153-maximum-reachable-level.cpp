class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans = 0;
        while(ans<=t && x<=100){
            if(x<70){
                ans+=fastRate;
            }else{
                ans+=slowRate;
            }
            x++;
        }
        return x-1;
    }
};