class Solution {
public:
    bool parseBoolExpr(string exp) {
        int n = exp.length();
        stack<char> s;
        for(int i=0;i<n;i++){
            char c = exp[i];
            if(c != ')'){
                s.push(c);
            }
            else{
                bool has_true = false;
                bool has_false = false;
                while(s.top() != '('){
                    char x = s.top();
                    s.pop();
                    if(x == 't') has_true = true;
                    if(x == 'f') has_false = true;
                }
                s.pop();
                char opr = s.top();
                s.pop();
                if(opr == '&'){
                    if(has_true && !has_false){
                        s.push('t');
                    }
                    else s.push('f');
                }
                else if(opr == '|'){
                    if(has_true){
                        s.push('t');
                    }
                    else s.push('f');
                }
                else{
                    if(has_true){
                        s.push('f');
                    }
                    else s.push('t');
                }
            }
        }
        return s.top() == 't' ? true : false;
    }
};