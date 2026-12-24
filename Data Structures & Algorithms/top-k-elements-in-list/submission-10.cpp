class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        priority_queue<pair<int,int>>pq;
        vector<int>ans;
        for(auto i:nums){
            mpp[i]++;
        }
        for(auto i:mpp){
            pq.push({i.second,i.first});
        }
        while(!pq.empty() and k>0){
            int first = pq.top().second;
            ans.push_back(first);
            pq.pop();
            k--;
        }
        return ans;
    }
};
