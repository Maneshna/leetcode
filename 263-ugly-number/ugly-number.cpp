class Solution {
public:
    bool isUgly(int n) {
        
        if(n<=0){
            return false;
        }
        //now we will divide the number by 2,3,5 and continously divide it untill it is not divisible. if at last, 1 is remaining then the number does not have any ther factor other than 2,3,5 else it is not ugly number.
        for(int p: {2,3,5}){
            while(n%p==0){ //check if remainder is zero after division
                n=n/p; //if yes then divide
            }

        }
        return n==1;

    }
};