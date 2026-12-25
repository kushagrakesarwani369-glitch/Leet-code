class Solution {
public:
    int ro(char c){
        if(c=='I')return 1;
        else if(c=='V')return 5;
        else if(c=='X')return 10;
        else if(c=='L')return 50;
        else if(c=='C')return 100;
        else if(c=='D')return 500;
        else if(c=='M')return 1000;
        return 0;
    }
    int romanToInt(string s) {
        int count = (s.size()==1)?ro(s[0]):0;
        for(int i = 0 ; i< s.size()-1;i++){
            int a = ro(s[i]);
            int b = ro(s[i+1]);
            if(a<b){
                count += b-a;
                i++;
            }                
            else count += a;
        }
        if((s.size()>1)&&ro(s[s.size()-2])>=ro(s[s.size()-1]))return count+ro(s[s.size()-1]);
        else return count;
    }
};