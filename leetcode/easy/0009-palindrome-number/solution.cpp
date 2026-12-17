class Solution {
public:
    bool isPalindrome(int x) {

        long long rev=0,num=x;

        if (num <0) return false;

        while(num!=0)
        {
            rev=rev*10+num %10;
            num/=10;
        }
        
        return (rev == x)? true : false;
    }
};