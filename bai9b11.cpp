#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin>>s;
	{
		int Hung=0;
		int Khoi=0;
		for(int i=0;i<s.size();i++)
		{
			if(s[i]=='K')
			{
				Khoi++;
			}
			else if(s[i]=='H')
			{
				Hung++;
			}
		}
		if(Khoi>Hung)
		{
			cout<<"Khoi";
		}
		else if(Khoi<Hung)
		{
			cout<<"Hung";
		}
		else 
		{
			cout<<"Hoa";
		}
	}
}