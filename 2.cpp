#include<iostream>
#include<stack>
#include<string>
using namespace std;
//reversing a stack
void reversingStack(stack<int> &st)//st 1 2 3 4
{                                  //dummy 4 3 2 1
	stack<int>dummy;
	while (!st.empty())
	{
		dummy.push(st.top());
		st.pop();
	}
	st = dummy;
}

int main()
{
	/*string s="How, you are doing?";
	reverseSentence(s);*/
	stack<int>st;
	st.push(1);
	st.push(8);
	st.push(9);
	st.push(4);
	reversingStack(st);
	while (!st.empty())
	{
		cout << st.top();
		st.pop();
	}


}
