#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	string s;
	cin>>n;
	cin.ignore();
	getline(cin,s);
	for(int a=0;a<n;a++)
	{
		for(int i=0;i<(int)s.size()-1;i++)
		{
			swap(s[i],s[i+1]);
		}
	}
	cout<<s;
}
