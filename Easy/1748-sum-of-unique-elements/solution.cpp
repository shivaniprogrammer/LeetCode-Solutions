class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> mp;
        int sum=0;
        for(int i=0;i<nums.size();i++){
           mp[nums[i]]++;
        }
        for(auto a:mp){
            if(a.second==1){
                sum+=a.first;
            }
        }
        return sum;
        
    }
};
