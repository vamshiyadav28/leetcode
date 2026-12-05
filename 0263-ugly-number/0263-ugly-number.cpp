class Solution {
public:
    bool isUgly(int n) {
        if(n==0) return false;
        int k = 2;
        while (n != 0 && k<6) {
            if(n%k == 0){
                n=n/k;
            }else{
                k++;
            }
        }
        if(n ==0 || n == 1){
            return true;
        }
        return false;
    }
};