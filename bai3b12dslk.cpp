#include<bits/stdc++.h>
using namespace std;
struct node
{
    string mahs;
    string hoten;
    node *next;
};
bool trung(node *first,string mahs)
{
	for(node *b=first;b!=NULL;b=b->next)
	{
		if(b->mahs==mahs)
		{
			return true;
		}
	}
	return false;
}
void insert(node *&first, string mahs, string hoten)
{
	if(trung(first,mahs)==false)
	{
		node *p= new node;
		p->next=first;
		p->mahs=mahs;
		p->hoten=hoten;
		first=p;
	}
}
void display(node *first)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		cout<<p->mahs<<" "<<p->hoten<<endl;
	}
}
void find(node *first, string mahs)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->mahs==mahs)
		{
			cout<<p->hoten<<endl;
		}
	}
}
int main()
{
	node *first= NULL;
	string s,mahs,hoten;
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>mahs;
			getline(cin>>ws,hoten);
			insert(first,mahs,hoten);
		}
		else if(s=="display")
		{
			display(first);
		}
		else if(s=="find")
		{
			cin>>mahs;
			find(first,mahs);
		}
		else if(s=="finish")
		{
			return 0;
		}	
	}
}