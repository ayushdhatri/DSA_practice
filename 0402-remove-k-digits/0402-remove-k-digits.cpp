class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        for(auto c : num){
            while(!st.empty() && st.back() > c && k > 0){
                st.pop_back();
                k--;
            }
            if(!st.empty()  || c != '0'){
                st.push_back(c);
            }
        }
        cout<<st<<endl;
        while(!st.empty() && k > 0){
            st.pop_back();
            k--;
        }
        if(st.empty())return "0";
        return st;
    }
};