class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
       int n = nums.size();
       unordered_map<int,int> m1;
       for(int j = 0;j<n;j++){
        if(m1.count(nums[j])){
             if(j - m1[nums[j]] <= k) {
                    return true;
                }
        }
         m1[nums[j]] = j;
       }

       return false;
    }
};