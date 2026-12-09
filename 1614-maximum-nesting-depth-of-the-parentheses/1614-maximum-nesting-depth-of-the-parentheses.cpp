class Solution {
public:
    int maxDepth(string s) {
        int n = s.size();
        int openBracket = 0, closeBracket = 0;
        int maxNestedPar = 0;
        for(int i = 0;i<n;i++){
            if(s[i] == '('){
                openBracket+=1;
                maxNestedPar = max(maxNestedPar, openBracket);
            }
            else if(s[i] == ')'){
                if(openBracket >=1){
                    openBracket-=1;
                }
                else{
                    closeBracket+=1;
                }
            }
            
        }
        return maxNestedPar;
        
    }
};