class Solution {
public:
    double myPow(double x, int n) {
        long long m = n;
        long double a=x;
         if(m<0){
            a=1/a;
            m= -(m);
        }
        long double ans = 1;
        while(m>0){
            if(m%2==1){
                ans*=a;
                m--;
            }else{
                a*=a;
                m/=2;
            }
        }
        return round(ans*100000.0)/100000.0;
        
    }
};