class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size()!=goal.size()) return false;
        if(s==goal) return true;
        int n=s.size();
        for(int i=0;i<n;i++){
            char last=s[n-1];
            s.pop_back();
            s=last+s;
            if(s==goal) return true;
        }
        return false;
    }
};