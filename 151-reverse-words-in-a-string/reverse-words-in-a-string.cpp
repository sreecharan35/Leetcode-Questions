class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string res;
        string result="";
        while(ss>>res){
            reverse(res.begin(),res.end());
            result+=' '+res;

        }
        reverse(result.begin(),result.end());
        result.pop_back();
        return result;
    }
};