class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum  = 0,cnt = 0;
        map<int,int>m;
        for(int i = 0 ; i < nums.size();i++){
            sum += nums[i];
            if(sum==k)cnt++;
            cnt += m[sum-k];
            /*auto it = m.find(sum-k);
            if(it != m.end())cnt += it->second;
            */
            m[sum]++;
        }
        return cnt;
    }
    /* 
    int the below one the count make it nsquare but in the above one the find make it little slow 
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
*/
};