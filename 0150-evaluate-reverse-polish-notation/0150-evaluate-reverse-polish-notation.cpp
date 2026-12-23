class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> vec;
        for(string i:tokens){
            int lenn = vec.size();
            if(i=="+"){
                vec[lenn-2] = vec[lenn-2]+vec[lenn-1];
                vec.pop_back();
            }else if(i == "-"){
                vec[lenn-2] = vec[lenn-2]-vec[lenn-1];
                vec.pop_back();
            }else if(i == "*"){
                vec[lenn-2] = vec[lenn-2]*vec[lenn-1];
                vec.pop_back();
            }else if( i == "/"){
                vec[lenn-2] = vec[lenn-2]/vec[lenn-1];
                vec.pop_back();
            }else{
                vec.push_back(stoi(i));
            }
        }
        int ans = 0;
        for(int i:vec){
            ans+=i;
        }
        return ans;
    }
};