class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum  =0,cnt = 0;
        for(int i = 0 ; i < nums.size()-1;i++){
            nums[i+1] += nums[i];
        }
        for(int i = 0 ; i < nums.size();i++){
            if(nums[i]==k)cnt++;
            cnt += count(nums.begin(),nums.begin()+i,(nums[i]-k));
        }
        return cnt;
    }
};