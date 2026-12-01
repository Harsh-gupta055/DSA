class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
         sort(nums.begin(), nums.end(), [](int a, int b) {
        return abs(a) > abs(b);
    });

    long long sum = 0;
    int low = 0, high = nums.size() - 1;
    int i = 0;

    while(low <= high) {
        if(i % 2 == 0) {
            sum += 1LL * nums[low] * nums[low];
            low++;
        }
        else {
            sum -= 1LL * nums[high] * nums[high];
            high--;
        }
        i++;
    }

    return sum;
    }
};