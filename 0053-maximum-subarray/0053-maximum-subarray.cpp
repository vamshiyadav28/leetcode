class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int l=1;
        int r=1;
        int sum = nums[0];
        int ans =nums[0];
        while(r<nums.size()){
            sum+=nums[r];
            if(sum<nums[r]){
                ans=max(ans,nums[r]);
                sum=nums[r];
                l=r;
            }else{
                // sum+=nums[r];
                ans = max(ans,sum);
            }
            r++;
        }
        
        return ans;
    }
};