class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_set<int> s;
        for(int i=0;i<nums.size();i++){
            s.insert(nums[i]);
        }
        int ans=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0 && s.find(-nums[i])!=s.end()){
                ans=max(ans,nums[i]);
            } 
        }
        return ans;

        
    }
};
