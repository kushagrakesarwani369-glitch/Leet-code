class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i = m,r=0 ; i < m+n,r<n ; i++,r++){
            nums1[i] = nums2[r];
        }
        sort(nums1.begin(),nums1.end());        
    }
};