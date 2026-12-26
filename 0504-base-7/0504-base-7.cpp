class Solution {
public:
    string convertToBase7(int num) {
        string ans ="";
        if(num==0)return "0";
        bool flag =false;
        if(num<0){
            flag=true;
            num=-num;
        }
        while(num>0){
            int r = num%7;
            num=num/7;
            ans=to_string(r)+ans;
        }
        return flag?'-'+ans:ans;
    }
};