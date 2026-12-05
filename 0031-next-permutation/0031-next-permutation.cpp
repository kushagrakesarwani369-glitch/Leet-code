class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int f = 1;
        for(int i = 0 ; i < nums.size()-1;i++){
            if(nums[i]<nums[i+1]) f = 0;
        }
        if(f) sort(nums.begin(),nums.end());
        else{
            int index  = 0;
            for(int k = nums.size()-2 ; k>=0 ; k--){
                if(nums[k]<nums[k+1]){
                    index = k;
                    break;
                }
            }
            int tm = index+1,q = nums[index+1];
            for(int i = index + 1 ; i<nums.size();i++){
                if(nums[i]<q&&nums[i]>nums[index]){
                    q = nums[i];
                    tm = i;
                }
            }
            swap(nums[index],nums[tm]);
            sort(nums.begin()+index+1,nums.end());
        }
    }   
};