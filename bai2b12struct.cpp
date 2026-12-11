#include<bits/stdc++.h>
using namespace std;
struct mon
{
	string ten;
	int gia;
	string dv;
};
bool trung(mon a[], int n, string mon)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].ten==mon)
		{
			return true;
		}
	}
	return false;
}
void nhap(mon a[], int n)
{
	for(int i=0;i<n;i++)
	{
		do
		{
			getline(cin>>ws,a[i].ten);
		}
		while(trung(a,i,a[i].ten));
		cin>>a[i].gia;
		getline(cin>>ws,a[i].dv);
	}
}
void xoa(mon a[], int &n, int gia)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].gia==gia)
		{
			for(int j=i;j<n-1;j++)
			{
				a[j]=a[j+1];
			}
			n--;
			i--;
		}
	}
}
void in(mon a[], int n)
{
	for(int i=0;i<n;i++)
	{
		cout<<a[i].ten<<", "<<a[i].gia<<", "<<a[i].dv<<endl;
	}
}
long long tong(mon a[], int n)
{
	long long s=0;
	for(int i=0;i<n;i++)
	{
		s=s+a[i].gia;
	}
	return s;
}
int main()
{
	int n;
	cin>>n;
	mon a[n];
	nhap(a,n);
	xoa(a,n,0);
	in(a,n);
	cout<<"***"<<endl;
	xoa(a,n,500000);
	in(a,n);
	cout<<"***"<<endl;
	cout<<tong(a,n);
}