class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int> odd;
    vector<int> even;
    vector<int> result;

    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] % 2 == 0)
            even.push_back(nums[i]);
        else
            odd.push_back(nums[i]);
    }

    int e = 0, o = 0;

    for (int i = 0; i < nums.size(); i++) {
        if (i % 2 == 0)
            result.push_back(even[e++]);
        else
            result.push_back(odd[o++]);
    }

    return result;

    }
};