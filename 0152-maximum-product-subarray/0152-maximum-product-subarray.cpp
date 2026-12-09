class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        int tt = nums[0];
        for(int j = 0 ; j < nums.size()-1;j++){
            int t = nums[j];
            int max = nums[j];
            for(int i = j+1 ; i < nums.size();i++){
                max *= nums[i];
                if(max>t) t = max;
                else if(nums[i]>t) t = nums[i];
            }
            if(t>tt) tt = t;
        }
        return tt;
    }
};