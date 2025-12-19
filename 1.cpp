#include<iostream>
using namespace std;
#define n 100
class stack{
    int* arr;
    int top;
public:
    stack(){
        arr=new int[n];
        top=-1;
    }
        void push(int x){
        if(top==n-1){
        cout<<"stack overflow\n";
        return;
        }
        top++;
        arr[top]=x;
        }
        void pop(int x){
        if(top==-1){
        cout<<"No element to pop\n";
        return;
        }
        top--;

        }
        int Top(){
        if(top==-1){
        cout<<"No elements in stack\n";
        return -1;
        }
        return arr[top];
        }
        bool empty(){
        return top==-1;
        }
};
int main(){
stack st;
st.push(1);
st.push(2);
st.push(3);
cout<<st.Top()<<endl;
return 0;
}
