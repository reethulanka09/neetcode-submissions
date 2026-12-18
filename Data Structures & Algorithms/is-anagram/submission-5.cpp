class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        for(int i=0;i<s.size();i++){
            for(int j=0;j<t.size();j++){
                if(s[i]==t[j]){
                    t[j]='0';
                    break;
                }
            }
        }
        for(int i=0;i<t.size();i++){
            if(t[i]!='0') return false;
        }
        return true;
    }
};
