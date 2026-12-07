#include<bits/stdc++.h>
using namespace std;
struct sach
{
	string ma;
	string ten;
	int gia;
};

void nhap(sach a[], int n)
{
	for(int i=0;i<n;i++)
	{
		cin>>a[i].ma;
		getline(cin>>ws,a[i].ten);
		cin>>a[i].gia;
	}
}

long long tongtien(sach a[],int n)
{
	long long tong=0;
	for(int i=0;i<n;i++)
	{
		tong=tong+a[i].gia;
	}
	return tong;
}
void SapXep(sach a[], int n)
{
	for(int i=0; i<n-1; i++)
		for(int j=i+1; j<n; j++)
			if(a[i].ma>a[j].ma)
				swap(a[i], a[j]);
}
void In(sach a[], int n)
{
	for(int i=0; i<n; i++)
		cout<<a[i].ma<<", "<<a[i].ten<<", "<<a[i].gia<<endl;
}
int main()
{
	int n;
	cin>>n;
	sach a[n];
	nhap(a,n);
	cout<<tongtien(a,n)<<endl;
	SapXep(a,n);
	In(a,n);
}
