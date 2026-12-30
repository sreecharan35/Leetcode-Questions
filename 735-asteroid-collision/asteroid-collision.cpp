class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n=asteroids.size();
        stack<int>st;
        for(int i:asteroids){
            if(i>0){
                st.push(i);
            }else{
                while(!st.empty() and st.top()>0 and st.top()< -i){
                    st.pop();
                }
                if(st.empty() or st.top()<0){
                    st.push(i);
                }
                if(!st.empty() and st.top()==-i){
                    st.pop();
                }
            }
        }
        vector<int>v;
        while(!st.empty()){
            v.push_back(st.top());
            st.pop();
        }
        reverse(v.begin(),v.end());
        return v;
    }
};