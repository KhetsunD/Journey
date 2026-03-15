#include<iostream>
#include<stack>
using namespace std;
int prec(char ch){
    if(ch=='+'||ch=='-')
        return 1;
    if(ch=='*'||ch=='/')
        return 2;
    return 0;
}
bool isRightAssociation(char ch){
    return ch=='^';
}

int main(){
    stack<char>st;
    string infix="";
    cin>>infix;
    string postfix="";
    for(char ch:infix){
        if(isalnum(ch))
            postfix+=ch;
        else if(ch=='(')
            st.push(ch);
        else if(ch==')'){
            while(!st.empty()&&st.top()!='('){
                postfix+=st.top();
                st.pop();
            }
            st.pop();
        }else{
            while((!st.empty()&&(prec(st.top())>prec(ch)))||prec(st.top()==prec(ch)&&!isRightAssociation(ch))){
                postfix+=st.top();
                st.pop();
            }
            st.push(ch);
        }
    }
    while(!st.empty()){
        postfix+=st.top();
        st.pop();
    }
}