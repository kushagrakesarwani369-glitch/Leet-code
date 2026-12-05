class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int  t = 0;
        int max = nums[0];
        for(int i = 0 ; i < nums.size();i++){
            t+= nums[i];
            if(t>max) max  = t;
            if(t<0){
                t = 0;
            }
        }
        return max;
        
    }
};