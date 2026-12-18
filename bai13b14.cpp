#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	getline(cin,s);
	reverse(s.begin(),s.end());
	stringstream a(s);
	string b;
	while(a>>b)
	{
		reverse(b.begin(),b.end());
		cout<<b<<" ";
	}
}