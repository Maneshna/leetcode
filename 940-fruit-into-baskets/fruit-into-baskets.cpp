class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> mp;
        int ans = 0;
        int left =0;
        for(int right =0; right<fruits.size(); right++){
            mp[fruits[right]]++;
            while(mp.size()>  2){
                mp[fruits[left]]--; //decreases the frequency count of the left most char
                //now maybe the count of the frequency be zero after reducing so we don't need it we drop it from the map
                if(mp[fruits[left]]==0){
                    mp.erase(fruits[left]);
                }
                left++;
                
 
            }
            ans = max(ans, right-left+1);
        }
        return ans;


        
    }
};