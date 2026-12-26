class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        map<int,string,greater<int>> mp;

        for(int i = 0; i < heights.size(); i++) {
            mp[heights[i]] = names[i];
        }

        vector<string> v;

        for(auto a : mp) {
            v.push_back(a.second);
        }

        return v;
    }
};
