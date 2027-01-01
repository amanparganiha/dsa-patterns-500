class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        long long totalSum = accumulate(nums.begin() , nums.end() , 0LL);
        long long target = totalSum - x;

        if(target < 0) return -1;
        if(target == 0) return n;

        long long windowSum = 0;
        int maxLen = -1;
        int left = 0;

        for(int right = 0 ; right < n ; right++){
            windowSum += nums[right];

            while(windowSum > target && left <= right){
                windowSum -= nums[left];
                left++;
            }

            if(windowSum == target){
                maxLen = max(maxLen , right -left + 1);
            }
        }
        return maxLen == -1 ? -1 : n -maxLen;
    }
};