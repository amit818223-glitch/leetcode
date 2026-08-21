class Solution {
public:
    string largestEven(string s) {
        while(!s.empty()){
            int digit=s.back()-'0';
            if(digit%2==0){
                return s;
            }
            else{
                s.pop_back();
            }
        }
        return "";
        
    }
};