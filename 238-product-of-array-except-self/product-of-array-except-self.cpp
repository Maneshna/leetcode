class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        //create a vector for the answer storage
        vector<int> answer(n,1); //meanig the lenght is n and every position has default value 1 right now [1,1,1,1,1...]
        int prefix = 1; //prefix pass
        for(int i =0;i<n;i++){
            answer[i] = prefix;
            prefix = prefix * nums[i]; //updating the current prefix to use for next i value
            
            
        }
        int suffix =1;
        for(int i=n-1; i>=0;i--){
            answer[i] = answer[i]*suffix;
            suffix = suffix*nums[i];
        }
        return answer;
        
    }
};