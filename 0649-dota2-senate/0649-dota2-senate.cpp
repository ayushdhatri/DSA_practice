class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.size();
        queue<int>Rqueue;
        queue<int>Dqueue;
        for(int i = 0;i<n;i++){
            if(senate[i] == 'R'){
                Rqueue.push(i);
            }
            else{
                Dqueue.push(i);
            }
        }
        while(Rqueue.size()!=0 && Dqueue.size()!= 0){
            int RqueueFront = Rqueue.front();
            int DqueueFront = Dqueue.front();
            if(RqueueFront > DqueueFront){
                Rqueue.pop();
                Dqueue.pop();
                Dqueue.push(DqueueFront + n);

            }
            else{
                Dqueue.pop();
                Rqueue.pop();
                Rqueue.push(RqueueFront + n);
            }
        }
       return Rqueue.size() == 0 ? "Dire" : "Radiant";
        
        
    }
};