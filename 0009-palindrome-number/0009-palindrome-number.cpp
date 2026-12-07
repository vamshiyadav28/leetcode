class Solution {
public:
    bool isPalindrome(int x) {
        int org = x;
        if(x<0) return false;
        int result=0;
        while(x!=0){
            if(1ll*result*10>INT_MAX) return false;
            result= result*10+x%10;
            x/=10;
        }
        if(org==result){
            return true;
        }
        return false;
        
    }
};