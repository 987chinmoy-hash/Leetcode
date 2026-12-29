class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int len = nums[0].size();
        vector<int> ans;
        ans.reserve(queries.size());

        for (const auto& q : queries) {
            int k = q[0];
            int trim = q[1];

            vector<pair<string, int>> trimmed;
            trimmed.reserve(n);
            for (int i = 0; i < n; ++i) {
                trimmed.push_back({nums[i].substr(len - trim), i});
            }

            sort(trimmed.begin(), trimmed.end());
            ans.push_back(trimmed[k - 1].second);
        }

        return ans;
    }
};