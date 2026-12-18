#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	float a[n];
	int so=0;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		if(a[i]==9||a[i]==10)
		{
			so++;
		}
	}
	cout<<so;
}