class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;
        int t=n/2;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto a:mp){
            if(a.second>t){
                return a.first;
            }
        }
        return -1;
    }
};
