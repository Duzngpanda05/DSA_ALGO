class Solution {
public:
    bool isValid(string s) {

    std::stack<char> stack;

    for (int i = 0; i < s.length(); i++ ){
            if (s[i] == '(' ){
                stack.push (')');
            }

            else if (s[i] == '{' ){
                stack.push ('}');
            }

            else if (s[i] == '[' ){
                stack.push (']');
            }

            else if (stack.empty()){return false;}

            else if ( s[i] == stack.top() && !stack.empty() ){
                    stack.pop();
                }
            else return false; 
            }

        return stack.empty(); 
    }
};