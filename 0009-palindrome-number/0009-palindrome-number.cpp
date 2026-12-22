class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0)return false;
        long long a,b=x;
        while(x){
            a=a*10+(x%10);
            x=x/10;
        }
        return b==a;
    }
};