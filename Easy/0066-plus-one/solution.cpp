class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int last = n - 1;

        while(last >= 0) {
            if(digits[last] == 9) {
                digits[last] = 0;
            }
            else {
                digits[last] += 1;
                return digits;
            }
            last--;
        }

        digits.insert(digits.begin(), 1);

        return digits;
    }
};
