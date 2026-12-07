#include<bits/stdc++.h>
using namespace std;
typedef struct {
    int day;
    int month;
    int year;
} date;
typedef struct abc{
    int id;
    string name;
    date birthday;
    double mark;
} student;
void nhap(student a[], int n)
{
	for(int i=0;i<n;i++)
	{
		cin>>a[i].id;
		getline(cin>>ws,a[i].name);
		cin>>a[i].birthday.day>>a[i].birthday.month>>a[i].birthday.year;
		cin>>a[i].mark;
	}
}
void lon(student a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].mark>=5)
		{
			cout<<a[i].id<<", "<<a[i].name<<", "<<a[i].birthday.day<<"/"<<a[i].birthday.month<<"/"<<a[i].birthday.year<<", "<<a[i].mark<<endl;	
		}
	}
}
void nam(student a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].birthday.year==2003)
		{
			cout<<a[i].id<<", "<<a[i].name<<", "<<a[i].birthday.day<<"/"<<a[i].birthday.month<<"/"<<a[i].birthday.year<<", "<<a[i].mark<<endl;	
		}
	}
}
void ten(student a[], int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].name.find("Tuan",a[i].name.size()-4)==a[i].name.size()-4)
		{
			cout<<a[i].id<<", "<<a[i].name<<", "<<a[i].birthday.day<<"/"<<a[i].birthday.month<<"/"<<a[i].birthday.year<<", "<<a[i].mark<<endl;
		}
	}	
}
int main()
{
	int n;
	cin>>n;
	student a[n];
	nhap(a,n);	
	lon(a,n);
	cout<<"**********"<<endl;
	nam(a,n);
	cout<<"**********"<<endl;
	ten(a,n);
}