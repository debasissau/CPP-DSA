class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size(),i=0;
        for( i=n-1;i>=0;i--){
            if(digits[i]==9){
                digits[i]=0;continue;
            }
            else{
                digits[i]=digits[i]+1;
                break;
            }
        }
        if(i==-1){
            digits.push_back(0);
        digits[0]=1;
        }
        return digits;
    }
};