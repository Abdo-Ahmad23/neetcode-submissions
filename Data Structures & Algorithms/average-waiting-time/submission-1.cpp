class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& a) {
        double wait = a[0][1];
        int end = a[0][0] + a[0][1];
        for(int i = 1;i < a.size();i++){
            // end += a[i][1];
            if(a[i][0]>end)
                wait += a[i][1], end = a[i][1]+a[i][0];
            else
                end += a[i][1], wait += end - a[i][0];
                // wait += (end + a[i][1] - a[i][0]);
        }
        return wait/a.size();
    }
};