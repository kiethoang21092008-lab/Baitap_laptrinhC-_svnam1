#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin>>s;
	int gplx=0;
	long long tien=0;
	for(int i=0;i<s.size();i++)
	{	
		if(ispunct(s[i]))
		{
			for(int j=i+1;j<s.size();j++)
			{
				if(isdigit(s[j]))
				{
					if(s[j+1]=='d')
					{
						tien=tien + (18* (s[j]-'0'));
						gplx=gplx+4;
					}
					else if(s[j+1]=='l')
					{
						tien=tien + (6* (s[j]-'0'));
						gplx=(s[j]-'0')*gplx+0;
					}
					else if(s[j+1]=='t')
					{
						tien=tien + (16* (s[j]-'0'));
						gplx=(s[j]-'0')*gplx+4;
					}
					else if(s[j+1]=='c')
					{
						tien=tien + (24* (s[j]-'0'));
						gplx=(s[j]-'0')*gplx+8;
					}
					else
					{
						tien=tien + (1* (s[j]-'0'));
						gplx=(s[j]-'0')*gplx+0;
					}
				}
			}
		}
	}
	for(int i=0;i<s.size();i++)
	{
		cout<<s[i];
		if(s[i]==':')
		{
			break;
		}
	}
	cout<<" "<<tien <<" ";
	if(gplx>=12)
	{
		cout<<"Tich thu GPLX";
	}
	else
	{
		cout<<gplx;
	}
}