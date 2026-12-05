class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        unordered_map<int, int> mp;
        for (int i : nums) {

            int k = 2;

            while (i > 1) {
                if (i % k == 0) {
                    i /= k;
                    mp[k]++;
                }else{
                    k++;
                }
            }
        }
        return mp.size();
    }
};