#include<bits/stdc++.h>
using namespace std;
struct node
{
    string ten;
    int gia;
    int sl;
    node *next;
};
void insert(node *&first, int gia, int sl, string ten)
{
	node*p=new node;
	p->gia=gia;
	p->sl=sl;
	p->ten=ten;
	p->next=first;
	first=p;
}
long long sum(node *first)
{
	long long s=0;
	for(node *p=first; p!=NULL;p=p->next)
	{
		s=s+(1LL*p->gia*p->sl);
	}
	return s;
}
void del(node *&first)
{
	if(first==NULL)
	{
		return ;	
	}
	if(first->next==NULL)
	{
		node *p=first;
		first=first->next;
		delete p;
		return;	
	}
	node *k=first;
	node *p=first;
	while(p->next!=NULL)
	{
		k=p;
		p=p->next;	
	}
	k->next=p->next;
	delete p;
}
void xoa(node *&first)
{
	if(first==NULL)
	{
		return;
	}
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
	string s,ten;
	int gia,sl;
	while(cin>>s)
	{
		if(s=="insert")
		{
			cin>>gia>>sl;
			getline(cin>>ws,ten);
			insert(first,gia,sl,ten);
			
		}
		else if(s=="sum")
		{
			cout<<sum(first)<<endl;
		}
		else if(s=="del")
		{
			del(first);
		}
		else if(s=="fin")
		{
			xoa(first);
			return 0;
		}
	}
}