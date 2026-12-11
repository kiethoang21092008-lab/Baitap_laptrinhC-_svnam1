#include<bits/stdc++.h>
using namespace std;
float kiemtra( long long a[], int n)
{
	int nt=0;
	for(int i=0;i<n;i++)
	{
		int dem=0;
		if(a[i]>=2)
		{
			for(long long j=2;j*j<=a[i];j++)
			{
				if(a[i]%j==0)
				{
					dem++;
				}
			}
			if(dem==0)
			{
				nt++;
			}
		}
	}
	double s;
	s=(double)nt/n;
	s=round((s*100)*100)/100;
	return s;
}
int main()
{
	int n;
	cin>>n;
	long long a[n];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	cout<<fixed<<setprecision(2)<<kiemtra(a,n)<<"%";
}