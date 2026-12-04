class Solution {
public:
    int firstMatchingIndex(string s) {
        int idx=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]==s[s.size()-1-i]){
                idx=i;
                break;
            }
        }
        return idx;
    }
};