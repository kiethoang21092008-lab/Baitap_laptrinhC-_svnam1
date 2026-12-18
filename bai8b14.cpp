#include<bits/stdc++.h>
using namespace std;
struct don
{
	string ma;
	string tinh;
	string sdt;
	int kl;
};
bool trung ( don a[], string ma, int i)
{
	for(int j=0;j<i;j++)
	{
		if(a[j].ma==ma)
		{
			return true;
		}
	}
	return false;
}
void nhap(don a[], int n)
{
	for(int i=0;i<n;i++)
	{
		do 
		{
			cin>>a[i].ma;
		}
		while(trung(a,a[i].ma,i));
		getline(cin>>ws,a[i].tinh);
		cin>>a[i].sdt>>a[i].kl;
	}
}
void timkiem(don a[], int n, string sdt)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].sdt==sdt)
		{
			cout<<a[i].ma<<endl;
		}
	}
}
bool  cmd( don &a , don&b)
{
	return a.ma<b.ma;
}
void sapxep(don a[], int n)
{
	sort(a,a+n,cmd);
	for(int i=0;i<n;i++)
	{
		cout<<a[i].ma<<", "<<a[i].tinh<<", "<<a[i].sdt<<", "<<a[i].kl<<endl;
	}
}
long long tong (don a[], int n, string tinh)
{
	long long s=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].tinh==tinh)
		{
			s=s+a[i].kl;
		}
	}
	return s;
}
int main()
{
	int n;
	cin>>n;
	don a[n];
	nhap(a,n);
	timkiem(a,n,"0972818391");
	cout<<"***"<<endl;
	sapxep(a,n);
	cout<<"***"<<endl;
	cout<<tong(a,n,"Quang Tri");
	
}