#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,k;
	cin>>n>>k;
	string s;
	cin.ignore();
	for(int i=0;i<n;i++)
	{
		getline(cin,s);
		for(int j=0;j<s.size();j++)
		{
			if(isupper(s[j]))
			{
				int c=s[j]+k;
				if(c>'Z')
				{
					c=c-26;
				}
				s[j]=c;
			}
			cout<<s[j];
		}
		cout<<endl;
	}
}
