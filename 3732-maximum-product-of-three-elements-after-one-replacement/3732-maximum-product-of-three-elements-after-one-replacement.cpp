class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max = nums[0];
        int prevMax= 0;
        for(int i = 1; i < nums.size(); i++){
            if(abs(nums[i]) > abs(max)){
                prevMax = max;
                max = nums[i];
            }else{
                if(abs(prevMax) < abs(nums[i]))
                    prevMax = nums[i];
            }
        }
        long long pro = 1LL * max * prevMax * 100000;
        return pro * ((pro < 0) ? -1 : 1);
    }
};