#include<bits/stdc++.h>
using namespace std;
struct node {
	int a;
	node *next;	
};
void chenle(node *&first, int a, node *&last)
{
	node *p=new node;
	p->a=a;
	if(first==NULL)
	{
		last=p;
	}
	p->next=first;
	first=p;
}
void chenchan(node *&first, int a, node *&last)
{
	node *p= new node;
	p->a=a;
	p->next=NULL;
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
int main()
{
	node *first=NULL;
	node *last=NULL;
	int n,a;
	int m;
	cin>>n;
	int dem=0;
	while(dem<n)
	{
		cin>>a;
		dem++;
		if(a%2!=0)
		{
			chenle(first,a,last);
		}
		else if(a%2==0)
		{
			chenchan(first,a,last);
		}
	}
	cout<<first->a<<endl;
	m=1+((n-1)/2);
	int em=1;
	for(node *k=first; k!=NULL;k=k->next)
	{
		if(em==m)
		{
			cout<<k->a<<endl;
		}
		em++;
	}
	cout<<last->a<<endl;
} 
                      
             