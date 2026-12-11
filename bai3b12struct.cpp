#include<bits/stdc++.h>
using namespace std;
struct thongtin {
	string ten;
	int sl;
	int gia;
};
void nhap(thongtin a[], int n)
{
	for(int i=0;i<n;i++)
	{
		getline(cin>>ws,a[i].ten);
		cin>>a[i].sl>>a[i].gia;
	}
}
int tong(thongtin a[], int n)
{
	int s=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].ten=="Ca bay mau")
		{
			s=s+a[i].sl;
		}
	}
	return s;
}
void sapxep(thongtin a[], int n)
{
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i].sl>a[j].sl)
			{
				swap(a[i],a[j]);
			}
		}
	}
}
void in(thongtin a[], int n)
{
	for(int i=0;i<n;i++)
	{
		long long s=0;
		s=(long long)a[i].sl*a[i].gia;
		cout<<a[i].ten<<", "<<a[i].sl<<", "<<a[i].gia<<", "<<s<<endl;
	}
}
long long tongtien(thongtin a[], int n)
{
	long long s=0;
	for(int i=0;i<n;i++)
	{
		s=s+((long long)a[i].gia*a[i].sl);
	}
	return s;
}
int main()
{
	int n;
	cin>>n;
	thongtin a[n];
	nhap(a,n);
	cout<<tong(a,n)<<endl;
	cout<<"***"<<endl;
	sapxep(a,n);
	in(a,n);
	cout<<"***"<<endl;
	cout<<tongtien(a,n);
}