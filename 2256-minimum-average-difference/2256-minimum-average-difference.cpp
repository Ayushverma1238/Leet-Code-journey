class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n, 0);
        for(int i = 0; i< n; i++){
            if(i == 0)
                pref[i] = nums[i];
            else
                pref[i] = pref[i-1] + nums[i];
        }
        int ans = 0;
        long long prevAvg = INT_MAX;
        for(int i = 0; i< n; i++){
            long long leftSum = pref[i];
            long long rightSum = pref[n-1] - pref[i];
            int leftLen = i + 1;
            int rightLen = n-i-1;
            long long avg = 0;
            if(leftLen == 0){
                avg = rightSum /rightLen;
            }else if(rightLen == 0){
                avg = leftSum / leftLen;
            }else{
                avg = abs((leftSum/leftLen) - (rightSum/rightLen));
            }
            if(avg < prevAvg){
                ans = i;
                prevAvg = avg;
            }
        }
        return ans;
    }
};