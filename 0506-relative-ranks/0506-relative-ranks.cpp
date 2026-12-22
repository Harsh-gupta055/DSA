class Solution {
public:
   vector<string> findRelativeRanks(vector<int>& score) {

        vector<int> temp = score;
        sort(temp.begin(), temp.end());
        reverse(temp.begin(), temp.end());

        vector<string> ans;

        for(int i = 0; i < score.size(); i++) {

            for(int j = 0; j < temp.size(); j++) {

                if(score[i] == temp[j]) {

                    if(j == 0)
                        ans.push_back("Gold Medal");

                    else if(j == 1)
                        ans.push_back("Silver Medal");

                    else if(j == 2)
                        ans.push_back("Bronze Medal");

                    else
                        ans.push_back(to_string(j + 1));

                    break;
                }
            }
        }

        return ans;
    }
};