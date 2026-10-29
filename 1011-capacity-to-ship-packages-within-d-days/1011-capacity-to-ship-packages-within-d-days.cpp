class Solution {
public:
int dayss(vector<int>&weights,int c){
    int n=weights.size();
    int l=0;
    int d=1;
    for(int i=0;i<n;i++){
        if(l+weights[i]>c){
            d++;
            l=weights[i];
        }
        else{
            l+=weights[i];
        }
    }
    return d;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int l=*max_element(weights.begin(),weights.end());
        int h =accumulate(weights.begin(), weights.end(), 0);
        int ans=0;
        while(l<=h){
            int m=l+(h-l)/2;
            int d=dayss(weights,m);
            if(d<=days){
                
                h=m-1;
                
            }
            else{
               l=m+1;
            }
        }
        return l;
    }
};