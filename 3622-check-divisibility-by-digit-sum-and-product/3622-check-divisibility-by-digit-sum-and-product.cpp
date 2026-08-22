class Solution {
public:
    bool checkDivisibility(int n) {
        int p=1;
        int s=0;
        int num=n;
        int sum;
        while(n>0){
            int r=n%10;
             p=p*r;
             s=s+r;
             n=n/10;

        }
        sum=p+s;
        if(num%sum==0){
            return true;
        }
        else
        return false;
    }
    };