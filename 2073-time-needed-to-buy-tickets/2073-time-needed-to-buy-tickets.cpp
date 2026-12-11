class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int, int>>q;
        int n = tickets.size();
        for(int i = 0;i<n;i++){
            q.push({i,tickets[i]});
        }
        int currTime = 0;
        while(!q.empty()){
            int index = q.front().first;
            int ticketPending = q.front().second;q.pop();
            // cout<<index<<"->"<<ticketPending<<"\n";
            ticketPending--;
            currTime+=1;
            if(index == k && ticketPending == 0){
                return currTime;
            }
            if(ticketPending!=0){
                q.push({index, ticketPending});
            }
        }
        return currTime;
    }
};