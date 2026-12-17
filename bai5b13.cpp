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
bool trung(node *first, string ma)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->ma==ma)
		{
			return true;
		}
	}
	return false;
}
void insert (node *&first, string ma, float dtb, int tc, string ten)
{
	if(trung(first,ma)==false)
	{
		node *p =new node;
		p->ma=ma;
		p->dtb=dtb;
		p->tc=tc;
		p->ten=ten;
		p->next=first;
		first=p;
	}
}
void count( node *first)
{
	int dem=0;
	for(node *p=first;p!=NULL;p=p->next)
	{
		dem++;
	}
	cout<<dem<<endl;
}
void find(node *first, float min, float max)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->dtb>=min&&p->dtb<=max)
		{
			cout<<p->ma<<", "<<p->dtb<<", "<<p->tc<<", "<<p->ten<<endl;
		}
	}
}
int main()
{
	node *first=NULL;
	string s,ma,ten;
	float dtb,max,min;
	int tc;
	while(cin>>s)
	{
		if(s=="insert")
		{
			cin>>ma>>dtb>>tc;
			getline(cin>>ws,ten);
			insert(first,ma,dtb,tc,ten);
		}
		else if(s=="count")
		{
			count(first);
		}
		else if(s=="find")
		{
			cin>>min>>max;
			find(first,min,max);
		}
		else if(s=="fin")
		{
			return 0;
		}
	}
}