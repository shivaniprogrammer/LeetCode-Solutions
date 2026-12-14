class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        int first = 0;
        int sum = 0;

        for(auto a : mp) {
            if(a.second > first) {
                first = a.second;
                sum = first;
            }
            else if(a.second == first) {
                sum += a.second;
            }
        }

        return sum;
    }
};
