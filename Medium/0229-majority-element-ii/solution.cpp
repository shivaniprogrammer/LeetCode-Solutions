class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> result;
        int n=nums.size();
        int t=n/3;
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto a:mp){
            if(a.second>t){

                result.push_back(a.first);
            }
        }
        return result;
        
    }
};
