class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>fr;
        for(auto it:nums){
            fr[it]++;
        }
        int n = nums.size();
        vector<vector<int>>cnt(n+9);
        for(auto [item, c]:fr){
            cnt[c].push_back(item);
        }
        vector<int>res;
        for(int i = n;i>=1&&res.size()<k;i--){
            // if(cnt.size()>=)
            for(auto it:cnt[i]){
                if(res.size() == k)return res;
                res.push_back(it);
            }
        }
        return res;
    }
};
