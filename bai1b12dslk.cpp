#include<bits/stdc++.h>
using namespace std;
struct node
{
	int number;
	node *next;
};
void insert(node *&first, int number)
{
	node *p=new node;
	p->next=first;
	p->number=number;
	first=p;
}
void display(node *first)
{
	for(node *p=first; p!=NULL;p=p->next)
	{
		cout<<p->number<<" ";
	}
	cout<<endl;
}
void clear(node *first)
{
	while(first!=NULL)
	{
		node *p=first;
		first=first->next;
		delete p;
	}
}
int main()
{
	node *first=NULL;
	string s;
	int number;
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>number;
			insert(first,number);
		}
		else if(s=="display")
		{
			display(first);
		}
		else if(s=="finish")
		{
			clear(first);
			return 0;
		}
	}
}