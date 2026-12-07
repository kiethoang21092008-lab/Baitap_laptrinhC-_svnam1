#include<bits/stdc++.h>
using namespace std;
struct mathang
{
	string ma;
	string ten;
	int gia;
};
bool TrungMa(string ma, mathang a[], int n)
{
	for(int i=0; i<n; i++)
	{
		if(a[i].ma == ma)
			return true;
	}
	return false;
}
void Nhap(mathang a[], int n)
{
	for(int i=0; i<n; i++)
	{
		cin.ignore();
		do
		{
			getline(cin, a[i].ma);
		}
		while(TrungMa(a[i].ma, a, i));
		getline(cin, a[i].ten);
		cin>>a[i].gia;
	}
}
void giathap(mathang a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].gia<50000)
		{
			cout<<a[i].ma<<", "<<a[i].ten<<", "<<a[i].gia<<endl;
		}
	}
}

void TimKiem(mathang a[], int n, string ma)
{
	for(int i=0; i<n; i++)
	{
		if(a[i].ma.compare(0,ma.size(),ma)==0)
			cout<<a[i].ma<<", "<<a[i].ten<<", "<<a[i].gia<<endl;
	}
}
int main()
{
	int n;
	cin>>n;
	mathang a[n];
	Nhap(a,n);
	giathap(a,n);
	cout<<"***"<<endl;
	TimKiem(a,n,"choco");
	cout<<"***"<<endl;
	TimKiem(a,n,"pie");
}

