class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mpp;
        vector<vector<string>>ans;
        for(int i=0;i<strs.size();i++){
            string curr = strs[i];
            sort(curr.begin(),curr.end());
            if(mpp.find(curr)!=mpp.end()){
                mpp[curr].push_back(strs[i]);
            }
            else{
                mpp[curr].push_back(strs[i]);
            }
        }
        for(auto i:mpp){
            ans.push_back(i.second);
        }
        return ans;
    }
};
