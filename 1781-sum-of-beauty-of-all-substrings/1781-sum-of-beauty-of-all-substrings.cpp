class Solution {
public:
    int beautySum(string s) {
        int beauty = 0;
        for(int i = 0 ; i < s.size()-1;i++){
            vector<int>v(130);
            char k = s[i];
            int mi = 1;
            int ma = 1;
            v[s[i]]++;
            for(int j = i+1;j<s.size();j++){
                v[s[j]]++;
                ma = max(ma,v[s[j]]);
                if(v[s[j]]==1)mi = 1;
                else if(v[s[j]]-1 == mi && find(v.begin(),v.end(),mi)==v.end()){
                    mi++;
                }
                beauty += ma-mi;
            }
        }
        return beauty;
    }
};