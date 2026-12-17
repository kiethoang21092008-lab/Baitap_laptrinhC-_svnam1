#include<bits/stdc++.h>
using namespace std;
struct node
{
    string ma;
    string ten;
    int gio;
    node *next;
};
bool trung(node *first, string ma)
{
	for(node *p=first; p!=NULL; p=p->next)
	{
		if(p->ma==ma)
		{
			return true;
		}
	}
	return false;
}
void insert ( node *&first, string ma, string ten, int gio, node*&last)
{
	if(trung(first,ma)==false)
	{
		node *p= new node;
		p->next=NULL;
		p->ma=ma;
		p->ten=ten;
		p->gio=gio;
		if(first==NULL)
		{
			first=last=p;
		}
		else
		{
			last->next=p;
			last=p;
		}
	}
}
void display( node *first)
{
	for(node *p=first; p!=NULL; p=p->next)
	{
		cout<<p->ma<<" "<<p->gio<<" "<<p->ten<<endl;
	}
}
int main()
{
	node *first =NULL;
	node *last=NULL;
	string s,ma,ten;
	int gio;
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>ma>>gio;
			getline(cin>>ws,ten);
			insert(first,ma,ten,gio,last);
		}
		else if(s=="display")
		{
			display(first);
		}
		else if(s=="finish")
		{
			return 0;
		}
	}
}