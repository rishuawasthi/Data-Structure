class Solution {
public:
    string removeOuterParentheses(string s) {
        int n=s.length();
        int count=1;
        string ans="";
        for(int i=1;i<n;i++){
            if(s[i]==')'){
                count-=1;
                if(count==0)
                continue;
                else
                ans+=")";
            }
            else if(s[i]=='('){
                count+=1;
                if(count>1)
                ans+="(";
            }
        }
        return ans;
    }
};