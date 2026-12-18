class Solution {
public:
    bool isAnagram(string s, string t) {
        // if(s.size()!=t.size()) return false;
        unordered_map<char,int>mpp;
        for(auto i:s){
            mpp[i]++;
        }
        for(int i=0;i<t.size();i++){
            if(mpp.find(t[i])!=mpp.end()){
                mpp[t[i]]--;
                if(mpp[t[i]]==0){
                    mpp.erase(t[i]);
                }
            }
            else {
                return false;
            }
        }
        if(mpp.size()>0) return false;
        else return true;
    }
};
