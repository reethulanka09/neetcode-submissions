class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        vector<vector<int>>vec(nums.size()+1);
        vector<int>ans;
        for(auto i:nums){
            mpp[i]++;
        }
        for(auto i:mpp){
            vec[i.second].push_back(i.first);
        }
        for(int i=vec.size()-1;i>=0;i--){
            if(k>0 and vec[i].size()>0){
                for(int j=0;j<vec[i].size();j++){
                    if(k>0){
                        ans.push_back(vec[i][j]);
                        k--;
                    }
                }
            }
        }
        return ans;
    }
};
