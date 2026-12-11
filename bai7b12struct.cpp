#include<bits/stdc++.h>
using namespace std;
typedef struct MH{
    string tenmh;       //tên môn học, ví dụ: Co so Toan
    int diem;           //điểm của môn học
} monhoc;               //Kiểu dữ liệu môn học

typedef struct SV{
    int maso;           //mã số được đánh 1, 2, ..
    string hoten;       //họ và tên.
    monhoc mh[6];       //dãy gồm 6 môn học bất kỳ trong 10 môn học kể trên
} sinhvien; 
void nhap(sinhvien a[], int n )
{
	for(int i=0;i<n;i++)
	{
		cin>>a[i].maso;
		getline(cin>>ws,a[i].hoten);
		for(int j=0;j<6;j++)
		{
			getline(cin>>ws,a[i].mh[j].tenmh);
			cin>>a[i].mh[j].diem;
		}
		
	}
}
void timkiem(sinhvien a[], int n, int m)
{
	int dem=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].maso==m)
		{
			dem++;
			cout<<a[i].maso<<", "<<a[i].hoten;
			for(int j=0;j<6;j++)
			{
				cout<<", "<<a[i].mh[j].tenmh<<", "<<a[i].mh[j].diem;
			}
		}
			cout<<endl;
	}
	if(dem==0)
	{
		cout<< "Not found!"<<endl;
	}
}
void lon(sinhvien a[], int n, string s)
{
	int dem=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<6;j++)
		{
			if(a[i].mh[j].tenmh==s&&a[i].mh[j].diem>=5)
			{
				dem++;
				cout<<a[i].maso<<", "<<a[i].hoten;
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
	sinhvien a[n];
	string s;
	nhap(a,n);
	cin>>m;
	getline(cin>>ws,s);
	timkiem(a,n,m);
	cout<<"*****"<<endl;
	lon(a,n,s);
}