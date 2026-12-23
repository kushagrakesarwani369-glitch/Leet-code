class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum  = 0,cnt = 0;
        map<int,int>m;
        for(int i = 0 ; i < nums.size();i++){
            sum += nums[i];
            if(sum==k)cnt++;
            auto it = m.find(sum-k);
            if(it != m.end())cnt += it->second;
            m[sum]++;
        }
        return cnt;
    }
};