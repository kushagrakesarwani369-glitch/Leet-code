class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st = 0 , en = nums.size()-1,mid,f=0;
        while(st<=en){
            mid  = st + (en-st)/2;
            if(nums[mid]==target){
                f = 1;
                break;
            }
            else{
                if(nums[mid]>target)en = mid-1;
                else st = mid+1;
            }
        }
        if(f)return mid;
        else return -1;
    }
};