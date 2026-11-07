class Solution {
public:
     int findmaxindex(vector<vector<int>>& mat , int n,int c){
        int index=-1;
        int maxvalue=-1;
        for(int i=0;i<n;i++){
            if(mat[i][c]>maxvalue){
                maxvalue=mat[i][c];
                index=i;
                
            }
        }
        return index;
     }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        int l=0;
      int  h=m-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            int maxindexrow=findmaxindex(mat,n,mid);
        
        int left=mid-1>=0 ? mat[maxindexrow][mid-1] :-1;
          int right=mid+1<m ? mat[maxindexrow][mid+1] :-1;
          if(mat[maxindexrow][mid]>left && mat[maxindexrow][mid]>right){
            return {maxindexrow,mid};
          }
          else if(left<mat[maxindexrow][mid]){
               l=mid+1;
          }
          else{
            h=mid-1;
          }
        }
        return {-1,-1};
    }
};