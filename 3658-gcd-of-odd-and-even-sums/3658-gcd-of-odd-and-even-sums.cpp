class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int oddnum = 0;
        int evennum = 0;
        for(int i=1;i<=n*2;i++){
            if(i%2==0){
                evennum+=i;
            }else{
                oddnum+=i;
            }

        }
        while(oddnum!=0 && evennum!=0){
            if(oddnum>evennum){
                oddnum%=evennum;
            }else{
                evennum%=oddnum;
            }
        }
        if(oddnum>evennum){
           return oddnum;
        }
        return evennum;
        
    }
};