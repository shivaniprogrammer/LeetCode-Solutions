class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        unordered_set<int> a;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                a.insert(nums[i]);
            }
        }
        return a.size();
        
    }
};
