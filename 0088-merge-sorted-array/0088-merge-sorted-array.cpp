class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m-1;
        int j = n-1;
        int r = m+n-1;
        while(j>=0){
            if(i>=0 && nums1[i]>nums2[j]) nums1[r--]= nums1[i--];
            else nums1[r--] = nums2[j--];
        } 
        // this method i s what i got from claude and yes i ofc i havent found it on my own ....
        //More over i aslo have my own version that is::
        /*class Solution {
        public:
            void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
            for(int i = m,r=0 ; i < m+n,r<n ; i++,r++){
                nums1[i] = nums2[r];
            }
            sort(nums1.begin(),nums1.end());        
        }
    };*/
    }
};