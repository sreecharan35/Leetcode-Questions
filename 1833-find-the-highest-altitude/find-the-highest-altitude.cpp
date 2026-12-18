class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int base=0;
        int res=0;
        int n=gain.size();
        for(int i=0;i<n;i++){
            base+=gain[i];
            res=max(res,base);
        }
        return res;
    }
};