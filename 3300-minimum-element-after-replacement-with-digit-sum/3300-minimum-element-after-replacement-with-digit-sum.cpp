class Solution {
public:
    int minElement(vector<int>& nums) {
        int size=nums.size();

       for(int i=0;i<size;i++){
        int sum=0;
        int num=nums[i];
        while(num>0){
            int d=num%10;
            sum=sum+d;
            num=num/10;
        }
        nums[i]=sum;
       } 
       auto it=min_element(nums.begin(),nums.end());
       return *it;
    }
};