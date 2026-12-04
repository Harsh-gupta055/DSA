class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        vector<int> freq(10000, 0);

        for(int i = 0; i < deck.size(); i++) {
            freq[deck[i]]++;
        }
        int ans = 0;
        for(int i = 0; i < 10000; i++) {
            if(freq[i] > 0) {
                ans = gcd(ans, freq[i]);
            }
        }
        return ans >= 2;
    }
};