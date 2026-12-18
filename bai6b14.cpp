#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[n];
	int max=0;
	long long s=0;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	int min1=max;
	int min2=max;
	for(int i=0;i<n;i++)
	{
		s=s+(max-a[i]);
		if(a[i]<min1)
		{
			min2=min1;
			min1=a[i];
		}
		else if(a[i]<min2)
		{
			min2=a[i];
		}
	}
	cout<<s<<endl;
	cout<< max-min1+max-min2;
}