class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int, int>>q;
        int n = tickets.size();
        for(int i = 0;i<n;i++){
            q.push({i,tickets[i]});
        }
        vector<int>timeTakenForPerson(n,0);
        int currTime = 0;
        while(!q.empty()){
            int index = q.front().first;
            int ticketPending = q.front().second;q.pop();
            // cout<<index<<"->"<<ticketPending<<"\n";
            ticketPending--;
            currTime+=1;
            timeTakenForPerson[index] = currTime;
            if(ticketPending!=0){
                q.push({index, ticketPending});
            }
        }
        // for(int i = 0;i<n;i++){
        //     cout<<timeTakenForPerson[i]<<" ";
        // }
       // cout<<endl;
        return timeTakenForPerson[k];
    }
};