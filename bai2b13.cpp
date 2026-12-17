#include<bits/stdc++.h>
using namespace std;
struct node
{
    string ma;
    string ten;
    int gio;
    node *next;
};
bool trung(node *first, string ma)
{
	for(node *p=first; p!=NULL; p=p->next)
	{
		if(p->ma==ma)
		{
			return true;
		}
	}
	return false;
}
void insert ( node *&first, string ma, string ten, int gio)
{
	if(trung(first,ma)==false)
	{
		node *p= new node;
		p->ma=ma;
		p->ten=ten;
		p->gio=gio;
		p->next=first;
		first=p;
	}
}
void count( node *first)
{
	int dem=0;
	for(node *p=first; p!=NULL; p=p->next)
	{
		dem++;
	}
	cout<<dem<<endl;
}
void summoney(node *first, string ma)
{
	long long tien;
	for(node *p=first; p!=NULL; p=p->next)
	{
		if(p->ma==ma)
		{
			if(p->gio<0)
			{
				cout<<"-1"<<endl;
				return ;
			}
			else
			{
				if(p->gio<20)
				{
					tien=(long long)15000*p->gio;
					cout<<tien<<endl;
					return;
				}
				else 
				{
					tien=(long long)19*15000+((p->gio-19)*20000);
					cout<<tien<<endl;
					return;
				}
			}
		}
	}
	cout<<"-1"<<endl;
}
int main()
{
	node *first =NULL;
	string s,ma,ten;
	int gio;
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>ma>>gio;
			getline(cin>>ws,ten);
			insert(first,ma,ten,gio);
		}
		else if(s=="count")
		{
			count(first);
		}
		else if(s=="summoney")
		{
			cin>>ma;
			summoney(first,ma);
		}
		else if(s=="finish")
		{
			return 0;
		}
	}
}