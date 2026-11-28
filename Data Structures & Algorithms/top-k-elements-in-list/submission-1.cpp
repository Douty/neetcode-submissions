class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> maxQ;
        unordered_map<int,int> count;
        vector<int> res;
        for (int num : nums)
        {
            count[num]++;
        }

        for (const auto& [val,freq] : count)
        {
            maxQ.push({freq,val});
        }
        
        while (res.size() < k)
        {
            auto [freq,val] = maxQ.top();
            res.push_back(val);
            maxQ.pop();
        }
        return res;

    }
};
