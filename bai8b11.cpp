#include<bits/stdc++.h>
using namespace std;
struct be
{
	string ten;
	int tuoi;
	string lop;
	string ph;
};
void nhap(be a[],int n)
{
	for(int i=0;i<n;i++)
	{
		getline(cin>>ws,a[i].ten);
		cin>>a[i].tuoi;
		getline(cin>>ws,a[i].lop);
		getline(cin>>ws,a[i].ph);
		
	}
}
void timkiem(be a[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].lop=="Son ca")
		{
			cout<<a[i].ten<<endl;
		}
	}
}
void tuoi(be a[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].tuoi>=5)
		{
			cout<<a[i].ten<<", "<<a[i].tuoi<<", "<<a[i].lop<<", "<<a[i].ph<<endl;
		}
	}
}
int main()
{
	int n;
	cin>>n;
	be a[n];
	nhap(a,n);
	timkiem(a,n);
	cout<<"***"<<endl;
	tuoi(a,n);
}