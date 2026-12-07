#include<bits/stdc++.h>
using namespace std;
struct thongtin
{
	string ten;
	float dsp;;
	float dtb;
};

void Nhap(thongtin a[], int n)
{
	for(int i=0; i<n; i++)
	{
		cin>>a[i].ten>>a[i].dsp>>a[i].dtb;
	}
}
void sapxep(thongtin a[],int b, int n)
{
	if(a[b].dtb<a[n].dtb)
	{
		swap(a[b],a[n]);
	}
}
void dtb(thongtin a[], int n)
{
	float diem;
	for(int i=0;i<n;i++)
	{
		diem=0;
		diem=round(((a[i].dsp+a[i].dtb)/2)*100)/100;
		cout<<a[i].ten<<" "<<fixed<<setprecision(2)<<diem<<" ";
		if( diem<6) 
		{
			cout<<"Khong dat giai";
		}
		if( diem>=6&&diem<7.5)
		{
			cout<<"Giai khuyen khich";
		}
		if( diem>=7.5&&diem<8.5)
		{
			cout<<"Giai ba";
		}
		if(diem>=8.5&&diem<9.5)
		{
			cout<<"Giai nhi";
		}
		if( diem>=9.5&&diem<10)
		{
			cout<<"Giai nhat";
		}
		cout<<endl;
	}
}
void in(thongtin a[],int n)
{
	for(int i=0;i<n-1;i++)
	{
		float diemi=0,hi;
		diemi=round(((a[i].dsp+a[i].dtb)/2)*100)/100;
		for(int j=i+1;j<n;j++)
		{
			float diemj=0;
			diemj=round(((a[j].dsp+a[j].dtb)/2)*100)/100;
			if(diemi==diemj)
			{
				sapxep(a,i,j);
			}
			else if(diemi<diemj)
			{
				swap(a[i],a[j]);
				diemi=diemj;
			}
		}
	}
}
int main()
{
	int n;
	cin>>n;
	float diemi, diemj;
	thongtin a[n];
	Nhap(a,n);
	in(a,n);
	dtb(a,n);
}
