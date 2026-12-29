class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        map<int,int>mp;
        for(int i:arr){
            mp[i]++;
        }
        vector<int>v;
        for(auto i:mp){
            v.push_back(i.second);
        }
        int n=v.size();
        sort(v.begin(),v.end());
        for(int i=1;i<n;i++){
            if(v[i-1]==v[i]) return false;
        }
        return true;
    }
};