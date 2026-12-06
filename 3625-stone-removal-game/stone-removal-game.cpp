class Solution {
public:
    bool canAliceWin(int n) {
        int s=0;
        for(int i=10;i>=0;i--){
            s=n-i;
            n-=i;
            if(s<0 && i%2==0){
                return false;
            }
            else if(s<0 && i%2==1){
                return true;
            }

        }
        return false;
    }
};