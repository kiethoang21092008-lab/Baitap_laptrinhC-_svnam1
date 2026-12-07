#include<bits/stdc++.h>
using namespace std;
struct sach
{
	string ma;
	string ten;
	int sl;
	int gia;
};
bool trung(sach a[], int n, string ma)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].ma==ma)
		{
			return true;
		}
	}
	return false;
}
bool hoa(string ma)
{
	for(int i=0;i<ma.size();i++)
	{
		if(isupper(ma[i])||ispunct(ma[i]))
		{
			return true;
		}
		
	}
	return false;
}
void nhap(sach a[], int n)
{
	for(int i=0;i<n;i++)
	{
		do
		{
			cin>>a[i].ma;
		}
		while(trung(a,i,a[i].ma)||hoa(a[i].ma))	;
		getline(cin>>ws,a[i].ten);
		cin>>a[i].sl>>a[i].gia;
	}
}
void lonnhat( sach a[],int n)
{
	int max=-1;
	int dem=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].sl>max)
		{
			max=a[i].sl;
			dem=i;
		}
	}
	cout<<a[dem].ten<<endl;	
}
void tongtien(sach a[],int n)
{
	long long s;
	long long tong=0;
	for(int i=0;i<n;i++)
	{
    		s=0;
		s=(long long)a[i].gia*a[i].sl;
		tong =tong+s;
		cout<<a[i].ten<<" "<<s<<endl;
	}
	cout<<tong;
}
int main()
{
	int n;
	cin>>n;
	sach a[n];
	nhap(a,n);
	lonnhat(a,n);
	tongtien(a,n);
}
