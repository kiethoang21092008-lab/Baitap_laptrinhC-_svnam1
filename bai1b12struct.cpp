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
		cin>>a[i].dv;
	}
}
bool timkiem( string mon, string an)
{	for(int j=0;j<mon.size();j++)
	{
		mon[j]=tolower(mon[j]);
	}
	if(mon.find(an)==0)
	{
		return true ;
	}
	else
		return false;
}
void in(mon a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(timkiem(a[i].ten,"thit")==true)
		{
			cout<<a[i].ten<<endl;
		}
	}
}
void sapxep(mon a[], int n)
{
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i].ten>a[j].ten)
			{
				swap(a[i],a[j]);
			}
		}
	}
}
void hi(mon a[], int n)
{
	for(int i=0;i<n;i++)
	{
		cout<<a[i].ten<<", "<<a[i].gia<<", "<<a[i].dv<<endl;
	}
}
int main()
{
	int n;
	cin>>n;
	mon a[n];
	nhap(a,n);
	in(a,n);
	cout<<"***"<<endl;
	sapxep(a,n);
	hi(a,n);	
}