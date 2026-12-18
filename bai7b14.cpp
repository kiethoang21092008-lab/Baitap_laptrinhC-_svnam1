#include<bits/stdc++.h>
using namespace std;
struct node
{
    string ma;    //Mã lưu trú
    int ngay;         //Số ngày lưu trú
    int gia;         //Đơn giá cho một ngày lưu trú
    string ten;       //Họ tên chủ thú cưng
    node *next;
};
void insert_first(node *&first, node *&last, string ma, int ngay, int gia, string ten)
{
	node *p=new node;
	p->ma=ma;
	p->ten=ten;
	p->ngay=ngay;
	p->gia=gia;
	if(first==NULL)
	{
		last=p;
	}
	p->next=first;
	first=p;
}
void insert_last(node *&first, node *&last, string ma, int ngay, int gia, string ten)
{
	node *p=new node;
	p->next=NULL;
	p->ma=ma;
	p->ten=ten;
	p->ngay=ngay;
	p->gia=gia;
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
void del(node *&first, node *&last, string ma)
{
	if(first==NULL)
	{
		return;
	}
	if(first->ma==ma)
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
		for(node *p=first->next;p!=NULL;p=p->next)
		{
			if(p->ma==ma)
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
void display(node *first)
{
	for(node *p=first;p!=NULL;p=p->next)
	{
		cout<<p->ma<<", "<<p->ngay<<", "<<p->gia<<", "<<p->ten<<", "<<(long long)p->ngay*p->gia<<endl;
	}
}
long long sum(node *first)
{
	if(first==NULL)
	{
		return 0;
	}
	long long s=0;
	for(node *p=first;p!=NULL;p=p->next)
	{
		s=s+((long long)p->gia*p->ngay);
	}
	return s;
}
void xoa(node *&first,node *&last)
{
	while(first!=NULL)
	{
		node *p=first;
		first=first->next;
		delete p;
	}
	last=NULL;
}
int main()
{
	node *first=NULL;
	node *last=NULL;
	string s,ma,ten;
	int ngay,gia;
	while(cin>>s)
	{
		if(s=="insert_first")
		{
				cin>>ma>>ngay>>gia;
				getline(cin>>ws,ten);
				insert_first(first,last,ma,ngay,gia,ten);
		}
		else if(s=="insert_last")
		{
			cin>>ma>>ngay>>gia;
			getline(cin>>ws,ten);
			insert_last(first,last,ma,ngay,gia,ten);
		}
		else if(s=="del")
		{
			cin>>ma;
			del(first,last,ma);
		}
		if(s=="display")
		{
			display(first);
		}
		else if(s=="sum")
		{
			cout<<sum(first)<<endl;
		}
		else if(s=="finish")
		{
			xoa(first,last);
			return 0;
		}
	}
}