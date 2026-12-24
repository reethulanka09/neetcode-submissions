class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        vector<pair<int,int>>vec;
        vector<int>ans;
        for(auto i:nums){
            mpp[i]++;
        }
        for(auto i:mpp){
            vec.push_back({i.first,i.second});
        }
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });
        for(int i=0;i<vec.size();i++){
            if(k>0){
                ans.push_back(vec[i].first);
                k--;
            }
        }
        return ans;
    }
};
