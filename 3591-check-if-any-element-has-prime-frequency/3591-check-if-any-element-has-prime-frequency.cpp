class Solution {
public:
    bool checkPrimeFrequency(vector<int>& nums) {
      vector<int> freq(101, 0);

    for(int i = 0; i < nums.size(); i++) {
        freq[nums[i]]++;
    }

    for(int i = 0; i < 101; i++) {
        int n = freq[i];
        int count = 0;

        for(int j = 1; j <= n; j++) {
            if(n % j == 0) {
                count++;
            }
        }

        if(count == 2) return true;
    }

    return false;
    }
};