class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>v;
        int *p,*n;
        p = &nums[0];
        n = &nums[0];
        for(int i = 0 ; i < nums.size()/2;i++){
            if(nums[*p<0]){
            while(*p<0) p++;
        }
            if(nums[*n>0]){
            while(*n>0) n++;
        }
            v.push_back(*p);
            v.push_back(*n);
            p++;
            n++;
        }
        return v;
        
    }
};