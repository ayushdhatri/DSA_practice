class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n = students.size();
        int currIndex = 0;
        queue<int>q;
        for(int i = 0;i<n;i++){
            q.push(students[i]);
        }
        while(true){
            if(sandwiches.size() == 0)return 0;
            if(!q.empty()&&q.front() == sandwiches[currIndex]){
                q.pop();
                currIndex+=1;
            }
            else{
                int currStudents = q.size();
                bool flag = false;
                for(int i = 0;i<currStudents;i++){
                    if(q.front() != sandwiches[currIndex]){
                        q.push(q.front());
                        q.pop();
                        
                    }
                    else{
                        flag = true;
                        break;
                    }
                }
                if(flag == false){
                    return q.size();
                }
            }
        }
        return n;

    }
};