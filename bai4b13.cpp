#include<bits/stdc++.h>
using namespace std;
struct node
{
    string ma;    
    string ten;  
    float dtb;     
    int tc;       
    node *next;
};
void insert(node *&first, string ma, float dtb, int tc, string ten, node *&last)
{
	node *p = new node;
	p->next=NULL;
	p->ma=ma;
	p->dtb=dtb;
	p->tc=tc;
	p->ten=ten;	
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
void del(node *&first, string ma, node*&last)
{
	if(first==NULL)
	{
		return;
	}
	if(first->ma==ma)
	{
		node *b=first;
		first=first->next;
		if(first==NULL)
		{
			last=NULL;
		}
		delete b;
	}
	else
	{
		node *m=first;
		for(node *p=first->next;p!=NULL;p=p->next)
		{
			if(p->ma==ma)
			{
				m->next=p->next;
				if(p==last)
				{
					last=m;
				}
				delete p;
				break;
			}
			m=p;
		}
	}
}
void display(node *first)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		cout<<p->ma<<", "<<p->dtb<<", "<<p->tc<<", "<<p->ten<<endl;
	}
}
void xoa(node *&first, node *&last)
{
	while(first!=NULL)
	{
		node *p=first;
		first=first->next;
		delete p;
	}
	last=NULL;
}
int main()
{
	node *first =NULL;
	node *last = NULL;
	string s,ma,ten;
	int tc;
	float dtb;
	while(cin>>s)
	{
		if(s=="insert")
		{
			cin>>ma;
			cin>>dtb>>tc;
			getline(cin>>ws,ten);
			insert(first,ma,dtb,tc,ten,last);
		}
		else if(s=="del")
		{
			getline(cin>>ws,ma);
			del(first,ma,last);
		}
		else if(s=="display")
		{
			display(first);
		}
		else if(s=="fin")
		{
			xoa(first,last);
			return 0;
		}
	}
}