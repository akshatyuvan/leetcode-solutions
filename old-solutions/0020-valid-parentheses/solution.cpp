class Solution {
public:
    bool isValid(string s) {
        stack<char> s1;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                s1.push(s[i]);
            }else{
                if(s1.empty()) return false;
                char c=s1.top();
                s1.pop();
                if((s[i]==')' && c!='(') || (s[i]=='}' && c!='{') || (s[i]==']' && c!='[')){
                    return false;
                }
            }
        }
        return s1.empty();
    }
};
