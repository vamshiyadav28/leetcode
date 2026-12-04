class Solution {
    int gcd(int x,int y){
        while(x!=0 && y!=0){
            if(x>y){
                x=x%y;
            }else{
                y=y%x;
            }
        }
        if(x>y){
            return x;
        }
        return y;
    }
public:
    int findGCD(vector<int>& nums) {
        int max = nums[0], min = nums[0];
        for(int i=0;i<nums.size();i++){
            if(nums[i]<min){
                min=nums[i];
            }
            if(nums[i]>max){
                max=nums[i];
            }

        }
        return gcd(min,max);
        
    }
};