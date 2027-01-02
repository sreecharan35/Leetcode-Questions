class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n=operations.size();
        stack<int>st;
        for(string i :operations){
            if(st.size()>=2 and i=="+"){
                int last=st.top();
                st.pop();
                int secondLast=st.top();
                int res=last+secondLast;
                st.push(last);
                st.push(res);
            }
            else if(!st.empty() and i=="D"){
                st.push(st.top()*2);
            }
            else if(!st.empty() and i=="C"){
                st.pop();
            }
            else{
                st.push(stoi(i));
            }
        }
        int total=0;
        while(!st.empty()){
            total+=st.top();
            st.pop();
        }
        return total;
    }
};