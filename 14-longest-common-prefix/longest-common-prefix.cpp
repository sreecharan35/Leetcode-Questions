class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        int n=strs.size();
        string res="";
        for(int i=0;i<strs[0].size();i++){
            for(int j=0;j<n-1;j++){
                if(strs[j][i]!=strs[j+1][i]){
                    return res;
                }
            }
            res+=strs[0][i];
        }
        return res;
    }
};