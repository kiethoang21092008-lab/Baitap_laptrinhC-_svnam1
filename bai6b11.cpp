#include<bits/stdc++.h>
using namespace std;
struct thongtin
{
	string ten;
	string diachi;
	string sdt;
	int kl;
};

void Nhap(thongtin a[], int n)
{
	for(int i=0; i<n; i++)
	{
		getline(cin>>ws, a[i].ten);
		getline(cin>>ws, a[i].diachi);
		cin>>a[i].sdt>>a[i].kl;
	}
}
long long Tong(thongtin a[], int n)
{
	long long S=0;
	for(int i=0; i<n; i++)
	{
		S=S+a[i].kl;
	}
	return S;
}
void SapXep(thongtin a[], int n)
{
	for(int i=0; i<n-1; i++)
		for(int j=i+1; j<n; j++)
			if(a[i].kl<a[j].kl)
				swap(a[i], a[j]);
}
void In(thongtin a[], int n)
{
	for(int i=0; i<n; i++)
	{
		if(a[i].kl>500)	
		{	
			cout<<a[i].ten<<", "<<a[i].diachi<<", "<<a[i].sdt<<", "<<a[i].kl<<endl;
		}
	}
}
int main()
{
	int n;
	cin>>n;
	thongtin a[n];
	Nhap(a,n);
	cout<<Tong(a,n)<<endl;
	cout<<"***"<<endl;
	SapXep(a,n);
	In(a,n);
}


