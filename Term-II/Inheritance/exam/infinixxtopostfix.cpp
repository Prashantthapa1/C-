#include <iostream>
#include <stack>
#include <cctype>
#include <string>
using namespace std;

// Function to return precedence of operators
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3; // Exponent
    return 0;
}

// Function to check if operator is left-associative
bool isLeftAssociative(char op) {
    if (op == '^') return false; // right-associative
    return true;                 // +, -, *, / are left-associative
}

// Function to convert infix to postfix
string infixToPostfix(const string& infix) {
    stack<char> st;
    string postfix = "";

    for (size_t i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isspace(ch)) continue; // Skip spaces

        if (isalnum(ch)) {
            // Operand ? add to output
            postfix += ch;
        }
        else if (ch == '(') {
            st.push(ch);
        }
        else if (ch == ')') {
            // Pop until '('
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            if (!st.empty()) st.pop(); // remove '('
        }
        else {
            // Operator
            while (!st.empty() && st.top() != '(' &&
                   (precedence(st.top()) > precedence(ch) ||
                   (precedence(st.top()) == precedence(ch) && isLeftAssociative(ch)))) {
                postfix += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    // Pop remaining operators
    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main() {
    string expr;
    cout << "Enter infix expression: ";
    getline(cin, expr);

    string postfix = infixToPostfix(expr);
    cout << "Postfix Expression: " << postfix << endl;

    return 0;
}

