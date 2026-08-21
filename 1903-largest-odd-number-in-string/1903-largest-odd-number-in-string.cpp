class Solution {
public:
    string largestOddNumber(string num) {
        int odd=0;
        int lodd=0;
        while(!num.empty()){
           int d=num.back()-'0';
           if(d%2!=0){
            return num;
           }
           else{
            num.pop_back();
           }
        }
        return "";
    }
};