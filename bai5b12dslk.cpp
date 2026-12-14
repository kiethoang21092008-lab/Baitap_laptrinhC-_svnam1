#include<bits/stdc++.h>
using namespace std;
struct node{
	string maphong; 
    string malop;  
    node *next;
};
bool trung(node *&first, string malop)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->malop==malop)
		{
			return true;
		}
	}
	return false;
}
void insert ( node *&first, string maphong, string malop)
{
	if(trung(first,malop)==false)
	{
		node *p = new node;
		p->next=first;
		p->maphong=maphong;
		p->malop=malop;
		first=p;
	}
}
void edit(node *&first, string malop, string maphong)
{
	if(first!=NULL)
	{
		for(node *p=first;p!=NULL;p=p->next)
		{
			if(p->malop==malop)
			{
				p->maphong=maphong;
				return;
			}
		}
		cout<<"Not found"<<endl;
	}
}
void couqt( node *first, string maphong)
{
	int dem =0;
	for(node *p=first;p!=NULL;p=p->next)
	{
		if(p->maphong==maphong)
		{
			dem++;
		}
	}
	cout<<dem<<endl;
}
void sum(node *first)
{
	int dem=0;
	for(node *p=first;p!=NULL;p=p->next)
	{
		dem++;
	}
	cout<<dem<<endl;
}
int main()
{
	node *first=NULL;
	string s,maphong,malop;	
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>maphong;
			cin>>malop;
			insert(first,maphong, malop);
		}
		else if(s=="edit")
		{
			cin>>malop>>maphong;
			edit(first,malop,maphong);
		}
		else if(s=="count")
		{
			cin>>maphong;
			couqt(first,maphong);
		}
		else if(s=="sum")
		{
			sum(first);
		}
		else if(s=="fin")
		{
			return 0;
		}
	}
}