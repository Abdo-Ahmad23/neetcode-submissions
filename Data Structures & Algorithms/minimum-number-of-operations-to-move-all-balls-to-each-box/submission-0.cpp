class Solution {
public:
    vector<int> minOperations(string s) {
        int n = s.size();
        vector<int>a(n);
        for(int i =0;i<n;i++){
            int sum = 0;
            for(int j = 0;j<n;j++)
                if(i != j && s[j] == '1')
                    sum += abs(j - i);
            a[i] = sum;
        }
        return a;
    }
};