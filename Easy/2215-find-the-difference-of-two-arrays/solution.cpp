class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp1;
        unordered_map<int,int> mp2;
        vector<int>res1,res2;
        for(int i=0;i<nums1.size();i++){
            mp1[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
            mp2[nums2[i]]++;
        }
        for(auto a: mp1){
              if(mp2.find(a.first) == mp2.end()) {
                res1.push_back(a.first);
            }
        }
        for(auto b:mp2){
              if(mp1.find(b.first) == mp1.end()) {
                res2.push_back(b.first);
            }
        }
        return {res1,res2};
    }
};
