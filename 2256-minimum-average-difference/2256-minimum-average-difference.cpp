class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        int ans = 0;
        int minAvg = INT_MAX;
        int n = nums.size();

        for(auto& num: nums){
            total += num;
        }

        long long currSum = 0;
        for(int i = 0;i < n;i++){
            currSum += nums[i];
            int leftAvg = currSum/(i+1);
            int rightAvg = (total-currSum)/(i != n-1 ? (n-i-1): 1);

            int diff = abs(leftAvg-rightAvg);
            if(diff < minAvg){
                ans = i;
                minAvg = diff;
            }
        }
        return ans;
    }
};