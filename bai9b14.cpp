#include<bits/stdc++.h>
using namespace std;
int main()
{
	int q,n,k;
	cin>>q>>n>>k;
	int a[n];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	if(q==1)
	{
		sort(a,a+n);
		for(int i=0;i<n;i++)
		{
			cout<<a[i]<<" ";
		}
	}
	else if(q==2)
	{
		sort(a,a+n,greater<long long>());
		cout<<a[k-1];
	}
	else if(q==3)
	{
		long long s=0;
		sort(a,a+n);
		for(int i=0;i<k;i++)
		{
			s=s+a[i];
		}
		cout<<s;
	}
	
}