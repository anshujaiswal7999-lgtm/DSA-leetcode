
class Solution {
public:
    int reverse(int x) {
        int rev=0;
        int lD;
        while(x!=0){
             lD=x%10;
              if (rev > INT_MAX / 10 ||(rev == INT_MAX / 10 && lD > 7))
    return 0;

        if (rev < INT_MIN / 10 ||(rev == INT_MIN / 10 && lD < -8))
    return 0;
            rev=(rev*10)+lD;
            x=x/10;
        }
       
        return rev; 
    }
};