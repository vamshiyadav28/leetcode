class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        int ans=0;

        for(int i=0;i<nums.size();i++){
            int val=1;

            for(int j=i;j<nums.size();j++){
                val=(val/gcd(val,nums[j]))*nums[j];

                if(val==k){
                    ans++;
                }

                if(val>k){
                    break;
                }
            }
        }

        return ans;
    }
};