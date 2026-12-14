#include<bits/stdc++.h>
using namespace std;
struct node{
	string ma; 
    string ten; 
    int gio; 
    node *next;
};
void insert ( node *&first, string ma, string gio, string ten)
{
	node *p = new node;
	p->next=first;
	first=p;
}
void couqt( node *first)
{
	int dem =0;
	for(node *p=first;p!=NULL;p=p->next)
	{
		dem++;
	}
	cout<<dem<<endl;
}
int main()
{
	node *first=NULL;
	string s,ma,ten,gio;	
	while(true)
	{
		cin>>s;
		if(s=="insert")
		{
			cin>>ma;
			cin>>gio;
			getline(cin>>ws,ten);
			insert(first,ma,gio,ten);
		}
		else if(s=="count")
		{
			couqt(first);
		}
		else if(s=="finish")
		{
			return 0;
		}
	}
}