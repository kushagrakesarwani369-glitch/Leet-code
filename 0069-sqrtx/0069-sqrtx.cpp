class Solution {
public:
    int mySqrt(int x) {
        long long  int  st = 0 , en = x,mid,f=1;
        if(x==1)return 1;
        while(st<=en){
            mid = st + (en-st)/2;
            if((mid*mid)==x || ((mid*mid)<x && ((mid+1)*(mid+1))>x)|| ((mid*mid)>x && ((mid-1)*(mid- 1))<x)){
                if((mid*mid)>x)f = 0;
                break;
            }
            else {
                if((mid*mid)>x)en = mid;
                else if ((mid*mid)<x)st = mid;
            }
        }
        if(f)return mid;
        else return mid-1;
        
    }
};