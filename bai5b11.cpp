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
		s=s+a[i];
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	cout<<max<<endl<<s;
}
