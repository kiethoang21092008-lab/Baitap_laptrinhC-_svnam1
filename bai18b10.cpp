#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	getline(cin,s);
	int dem=0;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]!='A')
		{
			dem++;
		}
		else
		{
		break;		
		}
	}
	int so=0;
	for(int i=(int)s.size()-1;i>=0;i--)
	{
		if(s[i]!='Z')
		{
			so++;
		}
		else
		{
			break;
		}
		
	}
	cout<<(int)s.size()-dem-so;
}
