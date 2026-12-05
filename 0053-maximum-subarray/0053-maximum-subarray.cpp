class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = INT_MIN, sumn = 0;
    for (int i = 0; i < nums.size(); i++) {
        sumn += nums[i];
        if (sumn > sum) sum = sumn;
        if (sumn < 0) sumn = 0;   // drop a negative running sum
    }
    return sum;
        
    }
};