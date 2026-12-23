class Solution {
   public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size()-1;
        int carry=1;
        if(digits[n]!=9){
            int temp=digits[n];
            digits[n]=temp+1;
            return digits;
        }else{
            for(int i=n;i>=0;i--){
                digits[i]=digits[i]+carry;
                if(digits[i]>9){
                    carry=digits[i]/10;
                    digits[i]=digits[i]%10;
                }
            }
            if(carry>0){
                digits.insert(digits.begin(),carry);
            }
        }
        return digits;
    }
};
