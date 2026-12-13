class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int> mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        int maxlucky=-1;
        for(auto a:mp){
            if(a.second==a.first){
                maxlucky=max(maxlucky,a.first);
            }
        }
        return maxlucky;
        
    }
};
