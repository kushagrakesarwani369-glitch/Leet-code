class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int st = 0,en = nums.size()-1;
        if(nums.back()<target)return nums.size();
        else if(nums.front()>target)return 0;
        while((en-st)>=0){
            int mid = (en+st)/2;
            if(nums[mid]==target)return mid;
            else if(nums[mid]>target)en = mid-1;
            else st = mid+1;
        }
        return (nums[st]>target)?st:en;
    }
};