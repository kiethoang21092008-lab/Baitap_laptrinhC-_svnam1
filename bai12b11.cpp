#include<bits/stdc++.h>
using namespace std;
struct csv
{
	string ho;
	string ten;
	float diem;
};

int main()
{
	csv a[1000];
	int n=0;
	while(getline(cin>>ws,a[n].ho,'|'))
	{
		getline(cin>>ws,a[n].ten,'|');
		cin>>a[n].diem;
		n++;
	}
	cout<<"<?xml version=1 encoding=UTF-8?>"<<endl;
	for(int i=0;i<n;i++)
	{
		if(a[i].diem>=5)
		{
			cout<<"<Student>"<<endl;
			cout<<"   "<<"<LastName>"<<a[i].ho<<"</LastName>"<<endl;
			cout<<"   "<<"<FirstName>"<<a[i].ten<<"</FirstName>"<<endl;
			cout<<"   "<<"<Mark>"<<fixed<<setprecision(2)<<a[i].diem<<"</Mark>"<<endl;
			cout<<"</Student>"<<endl;
		}
	}
}