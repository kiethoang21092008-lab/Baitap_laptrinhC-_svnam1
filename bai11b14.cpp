#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	string s;
	for(int i=0;i<n;i++)
	{
		getline(cin>>ws,s);
		for(int a=1;a<s.size();a++)
		{
			s[a]=tolower(s[a]);
		}
			s[0]=toupper(s[0]);
		for(int j=1;j<s.size();j++)
		{
			if(s[j]==' ')
			{
				s[j+1]=toupper(s[j+1]);
			}
		}
		for(int j=0;j<s.size();j++)
		{
			if(s[j]==' '||ispunct(s[j]))
			{
				s.erase(j,1);
			}
		}
		cout<<s<<endl;
	}
}