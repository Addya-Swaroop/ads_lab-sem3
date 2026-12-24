#include <iostream>
#include <stack>
#include <string>
#include <sstream>
#include <cmath>
using namespace std;

int evaluatePostfix(string expr) {
    stack<int> st;
    stringstream ss(expr);
    string token;
    while (ss >> token) {
        if (isdigit(token[0]) || (token.length() > 1 && token[0] == '-')) {
            st.push(stoi(token));
        } else {
            int val2 = st.top();
            st.pop();
            int val1 = st.top();
            st.pop();
            if (token == "+") st.push(val1 + val2);
            else if (token == "-") st.push(val1 - val2);
            else if (token == "*") st.push(val1 * val2);
            else if (token == "/") st.push(val1 / val2);
            else if (token == "%") st.push(val1 % val2);
            else if (token == "^") st.push((int)pow(val1, val2));
        }
    }
    return st.top();
}

int main() {
    string expr;
    cout << "Enter space-separated postfix expression: ";
    getline(cin, expr);
    cout << "Result: " << evaluatePostfix(expr) << endl;
    return 0;
}
