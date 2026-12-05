class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        // 1. Calculate the sum of the first window of size k
        double currentSum = 0;
        for (int i = 0; i < k; ++i) {
            currentSum += nums[i];
        }
        
        double maxSum = currentSum;
        
        // 2. Slide the window from index k to the end of the array
        for (int i = k; i < nums.size(); ++i) {
            currentSum += nums[i] - nums[i - k];
            maxSum = max(maxSum, currentSum);
        }
        
        // 3. Return the maximum average
        return maxSum / k;
    }
};
