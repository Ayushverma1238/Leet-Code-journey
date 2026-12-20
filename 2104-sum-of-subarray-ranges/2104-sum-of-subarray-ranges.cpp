class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans =0;
        for(int i =0; i< n; i++){
            int largest = INT_MIN, smallest = INT_MAX;
            for(int j = i; j < n; j++){
                largest = max(largest, nums[j]);
                smallest = min(smallest, nums[j]);
                ans += (largest-smallest);
            }
        }
        return ans;
    }
};