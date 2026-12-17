#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;    
    node *next;
};
void chencuoi(node *&first, node *&last , int i)
{
	node *p=new node;
	p->next=NULL;
	p->data=i;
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
void chen(node *&first, int data , int p,node *&last)
{
	int dem=1;
	node *b= new node;
	b->data=data;
	if(p<=1||first==NULL)
	{
		if(first==NULL)
		{
			last=b;
		}
		b->next=first;
		first=b;
	}
	else
	{
		int so=0;
		for(node *o=first;o!=NULL;o=o->next)
		{
			if(dem==p-1)
			{
				so++;
				b->next=o->next;
				o->next=b;
				if(b->next==NULL)
				{
					last=b;
				}
				break;
			}
			dem++;
		}
		if(so==0)
		{
			last->next=b;
			last=b;
			b->next=NULL;
		}
	}
}
void xoa(node *&first, int p, node *&last)
{
	int dem=1;
	for(node *o=first;o!=NULL;o=o->next)
	{
		if(dem==p)
		{
			if(first==o)
			{
				
				first=first->next;
				if(first==NULL)
				{
					last=NULL;
				}
				delete o;
				break;
			}
			else
			{
				node *m=first;
				while(m->next!=o)
				{
					m=m->next;
				}
				m->next=o->next;
				if(o==last)
				{
					last=m;
				}
				delete o;
				break;
			}			
		}
		dem++;
	}
}
double tb(node *first)
{
	if(first==NULL)
	{
		return 0;
	}
	long long tong=0;
	int so=0;
	for(node *p=first;p!=NULL;p=p->next)
	{
		so++;
		tong=tong+p->data;
	}
	double s=round(((double)tong/so)*10000)/10000.0;
	return s;
}
int main()
{
	node *first=NULL;
	node *last=NULL;
	string s;
	int p,data;
	int n;
	cin>>n;
	int x;
	for(int i=0;i<n;i++)
	{
		cin>>x;
		chencuoi(first,last,x);
	}
	while(cin>>s)
	{
		if(s=="i")
		{
			cin>>data>>p;
			chen(first,data,p,last);
		}
		else if(s=="d")
		{
			cin>>p;
			xoa(first,p,last);
		}
		else if(s=="a")
		{
			cout<<fixed<<setprecision(4)<<tb(first)<<endl;
		}
		else if(s=="0")
		{
			int so;
			cin>>so;
			if(so==0)
			{
				return 0;
			}
		}
	}
}