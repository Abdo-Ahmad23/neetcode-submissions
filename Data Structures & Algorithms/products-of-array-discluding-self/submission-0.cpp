class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zcnt = 0, zidx;
        long long m = 1;
        vector<int>ans(nums.size());
        for(int i = 0;i < nums.size();i++)
            if(nums[i] == 0)zcnt++, zidx=i;
            else m *= nums[i];
        
        if(zcnt > 1)return ans;
        else if(zcnt == 1){
            for(int i = 0;i < nums.size();i++){
            if(nums[i] == 0)ans[i] = m;
            else ans[i] = 0;
        }
        return ans;
        }
        for(int i = 0;i < nums.size();i++){
            if(nums[i] == 0)ans[i] = m;
            else ans[i] = m / nums[i];
        }
        return ans;
    }
};
