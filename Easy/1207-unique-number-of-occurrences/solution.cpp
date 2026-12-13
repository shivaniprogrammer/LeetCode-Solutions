class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        
        unordered_map<int,int>mp;
        unordered_set<int> s;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        for(auto a:mp){
           
            if(s.find(a.second)!=s.end()){
                return false;
            }
            s.insert(a.second);
        }
        return true;
    }
};
