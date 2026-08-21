class Solution {
public:
    int secondHighest(string s) {
        int size=s.size();
        vector<int> arr;
        for(int i=0;i<size;i++){
            if(s[i]>='0'&&s[i]<='9'){
                arr.push_back(s[i]-'0');
            }
        }
        int si=arr.size();
        if(si<=1){
            return -1;
        }

        int l=arr[0];
        int sl=-1;
        for(int i=1;i<si;i++){
            if(l<arr[i]){
                sl=l;
                l=arr[i];
            }
            else if(arr[i]<l&&arr[i]>sl){
                sl=arr[i];
            }
        }
        return sl;

    }
};