#include<bits/stdc++.h>
using namespace std;
struct node{
 	string ma;
    string ten;
    int gia;
    node *next;
};
bool trung(node *&first, string ma)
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
void insert ( node *&first, string ma, int gia, string ten)
{
	if(trung(first,ma)==false)
	{
		node *p = new node;
		p->next=first;
		p->ma=ma;
		p->gia=gia;
		p->ten=ten;
		first=p;
	}
}
long long pay( node *first, string ma, int sl)
{
	long long s;
	if (first==NULL)
	{
		return -1;
	}
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->ma==ma)
		{
			s=p->gia * sl;
			return s;
		}
	}
	return -1;
}

int main()
{
	node *first=NULL;
	string s,ma,ten;
	int gia,sl;
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>ma;
			cin>>gia;
			getline(cin>>ws,ten);
			insert(first,ma, gia, ten);
		}
		else if(s=="pay")
		{
			cin>>ma>>sl;
			cout<<pay(first,ma,sl)<<endl;
		}
		else if(s=="fin")
		{
			return 0;
		}
	}
}