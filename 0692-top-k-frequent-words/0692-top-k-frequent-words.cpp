class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        vector<string> result;
        map<string, int> mp;
        for(auto i:words){
            mp[i]++;

        }
        for(int i=0;i<k;i++){
            int idx =0;
            for(int j=1;j<mp.size();j++){
                if(next(mp.begin(),j)->second > next(mp.begin(),idx)->second){
                    idx=j;
                }

            }
            result.push_back(next(mp.begin(),idx)->first);
            mp.erase(next(mp.begin(),idx));
        }
        return result;

        
    }
};