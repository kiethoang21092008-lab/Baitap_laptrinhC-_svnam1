#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	cin.ignore();
	string s[n];
	for(int i=0;i<n;i++)
	{
		getline(cin,s[i]);
		for(int j=0;j<s[i].size();j++)
		{
			if(isupper(s[i][j]))
			{
				s[i][j]=tolower(s[i][j]);
				continue;
			}
			if(islower(s[i][j]))
			{
				s[i][j]=toupper(s[i][j]);
			}
		}
	}
	for(int i=0;i<n;i++)
	{
		cout<<s[i]<<endl;
	}
}