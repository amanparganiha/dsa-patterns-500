class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        int writePos = n -1;
        vector<int> res(n);

        while(left <= right){
            int leftAbs = abs(nums[left]);
            int rightAbs = abs(nums[right]);

            if(leftAbs > rightAbs){
                res[writePos] = leftAbs * leftAbs;
                left++;
            }else{
                res[writePos] = rightAbs * rightAbs;
                right--;
            }
            writePos--;
        }
        return res;
    }
};