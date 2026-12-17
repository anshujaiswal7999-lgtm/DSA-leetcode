class Solution {
public:
    bool isPalindrome(int x) {
        int rev=0;
        int num=x;
        while(x!=0){
            int lD=x%10;
            if(rev<INT_MIN /10 || rev>INT_MAX/10)
            return false;
            rev=(rev*10)+lD;
            x=x/10;
        }
      if(num < 0)
       return false;

       if(num == rev)
       return true;
        else
         return false;
    }
};