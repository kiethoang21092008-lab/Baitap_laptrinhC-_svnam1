#include<bits/stdc++.h>
using namespace std;
struct khachsan
{
	string ten;
	string duong;
	int d;
	int gia;
};
void nhap(khachsan a[],int n)
{
	char b;
	for(int i=0;i<n;i++)
	{
		getline(cin>>ws,a[i].ten,'|');
		getline(cin>>ws,a[i].duong,'|');
		cin>>a[i].d>>b>>a[i].gia;
	}
	
}
void in (khachsan a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].gia<=300)
		{
			cout<<a[i].ten<<", "<<a[i].duong<<", "<<a[i].d<<", "<<a[i].gia<<endl;
		}
	}
}
void ind (khachsan a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].d<=3)
		{
			cout<<a[i].ten<<", "<<a[i].duong<<", "<<a[i].d<<", "<<a[i].gia<<endl;
		}
	}
}
int main()
{
	int n;
	cin>>n;
	khachsan a[n];
	nhap(a,n);
	in(a,n);
	cout<<"***"<<endl;
	ind(a,n);
	
}