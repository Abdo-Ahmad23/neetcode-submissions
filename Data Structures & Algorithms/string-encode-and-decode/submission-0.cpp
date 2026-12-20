class Solution {
public:

    string encode(vector<string>& strs) {
         string res = "";
         for(auto it:strs){
            res+=to_string(it.size())+'#'+it;
         }
         return res;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i = 0;
        while(i < s.size()){
            string res = "";
            int num = 0;
            while(s[i]>='0' and s[i] <= '9'){
                num = num*10 + (s[i] - '0');
                i++;
            }
            i++;
            while(num--){
                res+=s[i++];
            }
            ans.push_back(res);
        }
        return ans;
    }
};
