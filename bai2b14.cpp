#include<bits/stdc++.h>
using namespace std;
struct don
{
	string ten;
	string ngay;
	string gio;
	int sl;
};
void nhap(don a[], int n)
{
	for(int i=0;i<n;i++)
	{
		getline(cin>>ws,a[i].ten);
		cin>>a[i].ngay>>a[i].gio>>a[i].sl;
	}
}
void timkiem(don a[], int n, string ngay)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].ngay==ngay)
		{	
			cout<<a[i].ten<<endl;
		}
	}
}
void tong(don a[], int n)
{
	long long s=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].gio=="19:30"&&a[i].ngay=="02/09/2025")
		{
			s=s+a[i].sl;
		}
	}
	cout<<s<<endl;
}
void max(don a[], int n)
{
	int max=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].sl>max)
		{
			max=a[i].sl;
		}
	}
	for(int i=0;i<n;i++)
	{
		if(a[i].sl==max)
		{
			cout<<a[i].ten<<", "<<a[i].ngay<<" "<<a[i].gio<<", "<<a[i].sl<<endl;
		}
	}
}
int main()
{
	int n;
	cin>>n;
	don a[n];
	nhap(a,n);
	timkiem(a,n,"15/09/2025");
	cout<<"***"<<endl;
	tong(a,n);
	cout<<"***"<<endl;
	max(a,n);
}