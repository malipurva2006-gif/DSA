class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        unordered_map <int , int> mp;
        // initialising map
        for(int i=0 ; i<n; i++){
            mp[nums[i]] =i;
        }
        // setting up values
        int ans = -1;
        for(int i =0 ; i<=n ; i++){
           if(mp.count(i)==0){
            ans = i;
           }
        }
       return ans; 
    }
};