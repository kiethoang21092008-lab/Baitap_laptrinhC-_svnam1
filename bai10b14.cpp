#include<bits/stdc++.h>
using namespace std;
struct  node {
    int id;
    string name;
    int tien;
    node *next;
};
void add(node *&first, node *&last, int id, string name, int tien)
{
	node *p= new node;
	p->next=NULL;
	p->id=id;
	p->name=name;
	p->tien=tien;
	if(first==NULL)
	{
		first=last=p;
	}
	else {
		last->next=p;
		last=p;
	}
}
void del(node *&first, node *&last, int id)
{
	if(first==NULL)
	{
		return;
	}
	if(first->id==id)
	{
		node *p=first;
		first=first->next;
		if(first==NULL)
		{
			last=NULL;
		}
		delete p;
	}
	else 
	{
		node *k=first;
		for(node*p=first->next;p!=NULL;p=p->next)
		{
			if(p->id==id)
			{
				k->next=p->next;
				if(p==last)
				{
					last=k;
				}
				delete p;
				break;
			}
			k=p;
		}
	}
}
void find(node *first, int id)
{
	for(node*p=first;p!=NULL;p=p->next)
	{
		if(p->id==id)
		{
			cout<<"ID: "<<p->id<<", "<<"Ten: "<<p->name<<", "<<"Luong: "<<p->tien<<endl;
		}
	}
}
void update(node *first, int id, int tien)
{
	for(node*p=first;p!=NULL;p=p->next)
	{
		if(p->id==id)
		{
			p->tien=tien;
		}
	}
}
void show(node *first)
{
	if(first==NULL)
	{
		cout<<"DS RONG"<<endl;
	}
	else
	{
		for(node*p=first;p!=NULL;p=p->next)
		{
			cout<<p->id<<" - "<<p->name<<" - "<<p->tien<<endl;
		}
	}
}
void sapxep(node *first)
{
	if(first==NULL)
	{
		return;
	}
	for(node*p=first;p->next!=NULL;p=p->next)
	{
		for(node *k=p->next;k!=NULL;k=k->next)
		{
			if(p->tien<k->tien)
			{
				swap(p->id, k->id);
                swap(p->name, k->name);
                swap(p->tien, k->tien);
			}
		}
	}
	
}
void count(node *first)
{
	int dem=0;
	for(node*p=first;p!=NULL;p=p->next)
	{
		dem++;
	}
	cout<<dem<<endl;
}
double avg( node*first)
{
	if(first==NULL)
	{
		return 0;
	}
	int dem=0;
	long long s=0;
	for(node*p=first;p!=NULL;p=p->next)
	{
		dem++;
		s=s+p->tien;
	}
	return (double)s/dem;
}
void xoa(node *&first, node *&last)
{
	while(first!=NULL)
	{
		node*p=first;
		first=first->next;
		delete p;
	}
	last=NULL;
}
int main()
{
	node *first=NULL;
	node *last=NULL;
	string s,name;
	int id,tien;
	while(cin>>s)
	{
		if(s=="add")
		{
			cin>>id>>name>>tien;
			add(first,last,id,name,tien);
		}
		else if(s=="del")
		{
			cin>>id;
			del(first,last,id);
		}
		else if(s=="find")
		{
			cin>>id;
			find(first,id);
		}
		else if(s=="update")
		{
			cin>>id>>tien;
			update(first,id,tien);
		}
		else if(s=="show")
		{
			show(first);
		}
		else if(s=="sort_salary")
		{
			sapxep(first);
		}
		else if(s=="count")
		{
			count(first);
		}
		else if(s=="avg")
		{
			cout<<fixed<<setprecision(2)<<avg(first)<<endl;
		}
		else if(s=="exit")
		{
			xoa(first,last);
			return 0;
		}
	}
}