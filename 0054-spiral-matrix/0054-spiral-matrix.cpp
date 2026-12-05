class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& nums){
        vector<int>v;
        int m = nums.size();
        int n = nums[0].size();
        int p=0,q=m,r= 0,s= n,t=0;
        while(t < m*n){
            for(int i = r ; i < s;i++ ){
                v.push_back(nums[p][i]);
                t++;
            }
            for(int i = p+1 ; i < q-1;i++ ){
                v.push_back(nums[i][s-1]);
                t++;
            }
            for(int i = s-1 ; i >= r ; i--){
                if(t==m*n) break; 
                v.push_back(nums[q-1][i]);
                t++;
            }
            for(int i = q-2 ; i > p ; i-- ){
                if(t==m*n) break; 
                v.push_back(nums[i][r]);
                t++;
            }
            if(s==r+1){
                return v;    
            }
            p++;
            s--;
            q--;
            r++;
            
        }
        return v;
    }
};