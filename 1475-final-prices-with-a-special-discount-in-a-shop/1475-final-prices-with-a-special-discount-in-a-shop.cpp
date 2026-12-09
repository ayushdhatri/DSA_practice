class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        stack<int>st;
        vector<int>nextPriceSmallerToRight(n);
        st.push(prices[n-1]);
        nextPriceSmallerToRight[n-1] = 0;
        for(int i = n-2;i>=0;i--){
            int currPrice = prices[i];
            while(st.size()!= 0 && st.top() > currPrice){
                st.pop();
            }
            if(st.size() == 0){
                nextPriceSmallerToRight[i] = 0;
            }
            else{
                nextPriceSmallerToRight[i] = st.top();
            }
            st.push(currPrice);
        }
        vector<int>discountPrice(n);
        for(int i = 0;i<n;i++){
            discountPrice[i] = prices[i] - nextPriceSmallerToRight[i];
        }
        return discountPrice;

    }
};