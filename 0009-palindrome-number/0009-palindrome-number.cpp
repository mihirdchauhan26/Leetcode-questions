class Solution {
public:
    bool isPalindrome(int x) {
        
        if (x<0)
            return false;

        long reverse=0;
        int reminder=0;
        int num = x;
        while(num>0)
        {
            reminder=num%10;
            reverse=(reverse*10)+reminder;
            num=num/10;
        }
        return x==reverse;
    }
};