class Solution {
public:
    bool isP(const string& a, int p, int q) {
    while (p < q) {
        if (a[p] != a[q]) return false;
        p++;
        q--;
    }
    return true;
}
    string longestPalindrome(string s) {
        int count = 1,index = -1;
        string k= "";
        k += s[0];
        for(int i = 0 ; i < s.size()-1;i++){
            for(int j = s.size()-1;j>i;j--){
                if(s[j]==s[i] && isP(s,i,j) &&(j-i+1)>count){
                    count = j-i+1;
                    index = i;
                    break;
                }
            }
            if(count==s.size())break;
        }
        if(index != -1)k = s.substr(index,count);
        return k;
    }
};