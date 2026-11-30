class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //make a hasmap and store freq of all the charcters at once
        vector<int> lastSeen(226, -1);
        int left =0;
        int maxLen = 0;
        for(int right =0; right<s.size(); right++){
            if(lastSeen[s[right]] >= left) {
                left = lastSeen[s[right]] +1; //okay so whereever we have seen the lastseen of that element, we add one more to move the window all the way upto the fact that we have removed the previously occured letter from the window. lastSeen[s[right]] indicated the position of lastSeen of the current element in right. so basically jo pehle wala hai uska index aa jayega.
                
                
                
            }
            //new position will be updated for the char if the prev one was deleted.
            lastSeen[s[right]] = right; //or this is to simply add new characters as well
            maxLen = max(maxLen, right-left+1);
        }
        return maxLen;
        
    }
};