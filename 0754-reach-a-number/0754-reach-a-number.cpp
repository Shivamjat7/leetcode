class Solution {
public:
    int reachNumber(int target) {

        int cnt=0;
        target=abs(target);
        while(target>0){
            cnt++;
            target-=cnt;
        }
       
        return target%2==0?cnt:cnt+1+cnt%2;
    }
};