#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	float s=0;
	float a[n];
	int gioi=0,kha=0,tb=0,yeu=0,kem=0;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		s=s+a[i];
		if(a[i]<3.5)
		{
			kem++;
		}
		else if(a[i]>=3.5&&a[i]<5)
		{
			yeu++;
		}
		else if(a[i]>=5&&a[i]<6.5)
		{
			tb++;
		}
		else if(a[i]>=6.5&&a[i]<8)
		{
			kha++;
		}
		else
		{
			gioi++;
		}
	}
	cout<<gioi<<" "<<kha<<" "<<tb<<" "<<yeu<<" "<<kem<<endl;
	cout<<s/n;
	
}