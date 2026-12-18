#include<bits/stdc++.h>
using namespace std;
struct node
{
    string ma;
    string ten;
    int gia;
    node *next;
};
bool trung(node *first, string ma)
{
	for(node *p=first; p!=NULL;p=p->next)
	{
		if(p->ma==ma)
		{
			return true;
		}
	}
	return false;	
}
void insert(node *&first, string ma, int gia, string ten)
{
	if(trung(first,ma)==false)
	{
		node *p =new node;
		p->ma=ma;
		p->gia=gia;
		p->ten=ten;
		p->next=first;
		first=p;
	}
}
void del(node *&first, string ma)
{
	node *a=first;
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->ma==ma)
		{
			if(p==first)
			{
				first=first->next;
				delete p;
				break;
			}
			else
			{
				a->next=p->next;
				delete p;
				break;
			}
		}
		a=p;
	}
}
void count(node *first)
{
	int dem=0;;
	for(node *p=first;p!=NULL;p=p->next)
	{
		dem++;
	}
	cout<<dem<<endl;
}
void fin(node *&first)
{
	while(first!=NULL)
	{
		node *p=first;
		first=first->next;
		delete p;
	}
}
long long pay (node *first, string ma, int sl)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->ma==ma)
		{
			return 1LL*p->gia*sl;
		}
	}
	return -1;
}
int main()
{
	node *first=NULL;
	string s,ma,ten;
	int gia,sl;
	while(cin>>s)
	{
		if(s=="insert")
		{
			cin>>ma>>gia;
			getline(cin>>ws,ten);
			insert(first,ma,gia,ten);
		}
		else if(s=="del")
		{
			cin>>ma;
			del(first,ma);
		}
		else if(s=="count")
		{
			count(first);
		}
		else if(s=="pay")
		{
			cin>>ma>>sl;
			cout<<pay(first,ma,sl)<<endl;
		}
		else if(s=="fin")
		{
			fin(first);
			return 0;
		}
	}
}