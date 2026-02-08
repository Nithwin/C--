#include <iostream>
#include <stack>
using namespace std;

bool isCharacter(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool isOperator(char c){
    return (c == '+' || c == '-' || c == '*' || c == '^' || c == '\\');
}

int Precedence(char c){
    if(c == '^') return 3;
    else if(c == '*' || c == '\\' ) return 2;
    else if(c == '+' || c == '-') return 1;
    else return -1;
}

string InfixToPostfix(stack<char> s, string infix){
    string postfix;
    for(char c: infix){
        if(isCharacter(c)){
            postfix += c;
        } else if(c == '('){
            s.push(c);
        } else if(c == ')'){
            while(!s.empty() && s.top() != '('){
                cout << s.top();
                postfix += s.top();
                s.pop();
            }
            if(s.top() == '('){
                s.pop();
            }
        } else if(isOperator(c)){
            if(Precedence(c) > Precedence(s.top())){
                s.push(c);
            } else if(Precedence(c) == Precedence(s.top()) && c == '^'){
                s.push(c);
            } else {
                while(!s.empty() && Precedence(c) <= Precedence(s.top())){
                    postfix += s.top();
                    s.pop();
                }
            }
        }
    }
    while(!s.empty()){
        postfix += s.top();
        s.pop();
    }
    return postfix;
}

int main(){
    string infix;
    //cin >> infix;
    infix = "h^m^q^(7-4)";
    stack<char> stack;
    string result = InfixToPostfix(stack, infix);
    cout << "Postfix Expression \n";
    cout << result;
}