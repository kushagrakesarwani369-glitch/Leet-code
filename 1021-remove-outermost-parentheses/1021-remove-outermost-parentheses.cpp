class Solution {
public:
    string removeOuterParentheses(string s) {
        string p = "";
        int count = -1, f = 1;
        for(int i = 0 ; i < s.size();i++){
            if(i<s.size()-1 && f){
                if(s[i]=='('&&s[i+1]==')')i++;
                else if(s[i]=='('&&s[i+1]=='('&&f){
                    f = 0;
                    count = 1;
                }
                else p+= s[i];
            }
            else if(!f&&count){
                if(s[i]=='(')count++;
                else count--;
                if(!count)f = 1;
                else p+= s[i];
            }
            else if(!count)count = -1;
            else p+= s[i];
        }
        if(p==s)return "";
        else return p;
        
    }
};