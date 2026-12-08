class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i = 0 ; i < n;i++){
            for(int j = 0 ; j < n ; j++){
                if(j>i) swap(matrix[i][j],matrix[j][i]);
            }
        }
        int  p = n-1,t=0;
        while(p>=n/2){
            for(int i = 0 ; i < n ; i++){
                swap(matrix[i][p],matrix[i][t]);
            }
            t++;
            p--;
        }
    }
};