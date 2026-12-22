class Solution {
public:
    int majorityElement(vector<int>& nums) {
        std::sort(nums.begin(),nums.end());
        int n = nums.size();
        int low=0;
        int high = n-1;
        int mid= (high +low) /2;
         int ans ;
       if(nums[n/2]== nums[mid] ){
         ans = nums[n/2];
       }
       return ans;
    }
};