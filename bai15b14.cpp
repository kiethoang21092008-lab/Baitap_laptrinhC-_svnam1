#include<bits/stdc++.h>
using namespace std;
typedef struct Node{
    int id;         //mã số là khóa đảm bảo danh sách không trùng id.
    string name;    //tên 
    double mark;    //điểm số
    Node *next;
} Students;
bool trung (int vid, Students *F)
{
	for(Node *p=F;p!=NULL;p=p->next)
	{
		if(p->id==vid)
		{
			return true;
		}
	}
	return false;
}
void insertLast(int vid, string vname, double vmark, Students *&F, Students *&last)
{
	if(trung(vid,F)==false)
	{
		Students *p =new Node;
		p->next=NULL;
		p->id=vid;
		p->name=vname;
		p->mark=vmark;
		if(F==NULL)
		{
			F=last=p;
		}
		else 
		{
			last->next=p;
			last=p;			
		}
		
	}
}
Students *findStudent(int vid, Students *F)
{
	for(Node *p=F;p!=NULL;p=p->next)
	{
		if(p->id==vid)
		{
			return p;
		}
	}
	return NULL;
}
void listStudents(double x, Students *F)
{
	for(Node *p=F;p!=NULL;p=p->next)
	{
		if(p->mark>=x)
		{
			cout<<p->name<<" "<<fixed<<setprecision(2)<<p->mark<<endl;
		}
	}
	cout<<"*****"<<endl;
}
void xoa(Node *&F)
{
	while(F!=NULL)
	{
		Node *p=F;
		F=F->next;
		delete p;
	}
}
int main()
{
	Node *F=NULL;
	Node *last=NULL;
	string s,name;
	int id;
	double mark,x;
	while(cin>>s)
	{
		if(s=="insert")
		{
			cin>>id>>name>>mark;
			insertLast(id,name,mark,F,last);
		}
		else if(s=="find")
		{
			cin>>id;
			Node *l=findStudent(id,F);
			if(l!=NULL)
			{
				cout<<l->name<<" "<<fixed<<setprecision(2)<<l->mark<<endl;
				cout<<"*****"<<endl;
			}
			else {
				cout<<"-1"<<endl;
				cout<<"*****"<<endl;
			}
		}
		else if(s=="list")
		{
			cin>>x;
			listStudents(x,F);
		}
		else if(s=="finish")
		{
			xoa(F);
			return 0;
		}
	}
}