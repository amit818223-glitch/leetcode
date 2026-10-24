class Solution {
public:
    int mySqrt(int x) {
        if(x==0){
        return 0;
    }
    long long s=1;
    long long a=x;
    int r=0;
    while(s<=a){
        long long mid=s+(a-s)/2;
        if(mid*mid==x){
            return mid;
        }
        else if(mid*mid<x){
            r=mid;
            s=mid+1;
        }
        else{
            a=mid-1;
        }

    }
    return r;
    }
};