class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& v) {
        int n=v.size();
        vector<int>res;
        for(int i:v){
            int index=abs(i);
            if(v[index-1]>0){
                v[index-1]=v[index-1]*(-1);
            }
        }
        for(int i=0;i<n;i++){
            if(v[i]>0){
                res.push_back(i+1);
            }
        }
        return res;
    }
};