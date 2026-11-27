class Solution {
public:
int missingNumber(vector<int>& nums) {
    int actualsum = 0;
        for (int i = 0;i<nums.size();i++){
            actualsum+=nums[i];
        };
        int expectedSum = nums.size()*(nums.size()+1)/2;
      int missingnum = expectedSum-actualsum;
    return missingnum;
    }
};
