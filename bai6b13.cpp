#include<bits/stdc++.h>
using namespace std;
typedef struct MH {
    string tenmh;      
    int diem;           
} monhoc;               
typedef struct SV{
    int ma;           
    string ten;      
    monhoc mh[6];       
} sv; 
void nhap(sv a[], int n)
{
	for(int i=0;i<n;i++)
	{
		cin>>a[i].ma;
		getline(cin>>ws,a[i].ten);
		for(int j=0;j<6;j++)
		{
			getline(cin>>ws,a[i].mh[j].tenmh);
			cin>>a[i].mh[j].diem;
		}
	}
}
void timkiem(sv a[], int n, int m)
{
	int dem=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].ma==m)
		{
			dem++;
			cout<<a[i].ma<<", "<<a[i].ten;
			for(int j=0;j<6;j++)
			{
				cout<<", "<<a[i].mh[j].tenmh<<", "<<a[i].mh[j].diem;
			}
			cout<<endl;
		}
	}
	if(dem==0)
	{
		cout<<"Not found!"<<endl;
	}
}
void lon(sv a[], int n, string s)
{
	int dem=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<6;j++)
		{
			if(a[i].mh[j].tenmh==s&&a[i].mh[j].diem>=5)
			{
				dem++;
				cout<<a[i].ma<<", "<<a[i].ten;
				for(int b=0;b<6;b++)
				{
					cout<<", "<<a[i].mh[b].tenmh<<", "<<a[i].mh[b].diem;
				}
				cout<<endl;
			}
		}
	}
	if(dem==0)
	{
		cout<<"is Empty!"<<endl;
	}
}
int main()
{
	int n,m;
	cin>>n;
	sv a[n];
	nhap(a,n);
	string s;
	cin>>m;
	getline(cin>>ws,s);
	timkiem(a,n,m);
	cout<<"*****"<<endl;
	lon(a,n,s);
}            