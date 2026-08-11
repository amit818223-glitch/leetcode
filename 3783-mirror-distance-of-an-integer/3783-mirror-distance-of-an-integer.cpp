class Solution {
public:
int mirrorDistance(int n) {
int d=0;
int num=n;
while(num>0){
int r=num%10;
d=d*10+r;
num=num/10;


    }
    int m=n-d;
    if(m<0){
        return -m;
    }
    return m;
}


};