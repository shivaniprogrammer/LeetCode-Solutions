class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_map<int,int> mp;
        vector<int> v;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto a:mp){
            if(a.second==2){
                v.push_back(a.first);
            }
        }
        return v;
        
    }
};
