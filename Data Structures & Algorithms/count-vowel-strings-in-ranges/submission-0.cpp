class Solution {
public:
    char vc[5] = {'a', 'e', 'i', 'o', 'u'};
    bool vowel(string &s){
        if(find(vc, vc + 5, s[0]) == vc + 5)
            return false;
        if(find(vc, vc + 5, s[s.size()-1]) == vc + 5)
            return false;
        return true;
    }
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n = words.size();
        vector<int>a(n);
        for(int i = 0;i < n;i++)
            if(vowel(words[i]))
                a[i] = 1;
        for(int i = 0;i < n;i++)
            if(i == 0)
                continue;
            else
                a[i]+=a[i-1];
        vector<int>ans;
        for(auto it:queries){
            int f = it[0], se = it[1];
            if(f == 0)ans.push_back(a[se]);
            else ans.push_back(a[se] - a[f-1]);
        }
        return ans;
    }
};