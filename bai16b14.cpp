#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	string s;
	getline(cin>>ws,s);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<s.size()-1;j++)
		{
			swap(s[j],s[j+1]);
		}
	}
	cout<<s;
}