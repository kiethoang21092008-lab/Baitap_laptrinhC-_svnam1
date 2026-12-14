#include<bits/stdc++.h>
using namespace std;
typedef struct {
    int day;
    int month;
    int year;
} date;
typedef struct abc{
    int id;
    string lname; // Họ lót
    string fname; // Tên
    date birthday;
    double mark;
} student;
void nhap(student a[], int n)
{
	for(int i=0;i<n;i++)
	{
		cin>>a[i].id;
		getline(cin>>ws,a[i].lname);
		cin>>a[i].fname;
		cin>>a[i].birthday.day>>a[i].birthday.month>>a[i].birthday.year;
		cin>>a[i].mark;
	}
}
void nhap2( string b[], int &dem )
{
	for(int i=0;i<1000;i++)
	{
		getline(cin>>ws,b[i]);
		if(b[i]=="End")
		{
			return;
		}
		dem++;
	}
}
bool xep(student &a, student &b)
{
	if(	a.fname!=b.fname)
	{
		return a.fname < b.fname;
	}
	return a.lname < b.lname;
}
void sapxep( student a[], int n)
{
	sort(a,a+n,xep);
}
void in( student a[], int t)
{
	for(int i=0;i<t;i++)
	{
		cout<<a[i].id<<", "<<a[i].fname<<", "<<a[i].lname<<", "<<a[i].birthday.day<<"/"<<a[i].birthday.month<<"/"<<a[i].birthday.year<<", "<<a[i].mark<<endl; 
	}
}
void timkiem( string b[], int dem, student a[], int n)
{
	for(int i=0;i<dem;i++)
	{
		int so=0;
		b[i].erase(0,5);
		for(int j=0;j<n;j++)
		{
			if(stoi(b[i])==a[j].id)
			{
				cout<<a[j].id<<", "<<a[j].fname<<", "<<a[j].lname<<", "<<a[j].birthday.day<<"/"<<a[j].birthday.month<<"/"<<a[j].birthday.year<<", "<<a[j].mark<<endl;
     			so++;
			}
		}
		if(so==0)
		{
			cout<<"Not Found!"<<endl;
		}	
	}
}  
int main()
{
	int n,t;
	int dem=0;
	cin>>n;
	student a[n];
	nhap(a,n);
	cin>>t;
	string b[1000];
	nhap2(b,dem);
	sapxep(a,n);
	in (a,t);
	cout<<"***"<<endl;
	timkiem(b,dem, a, n);
}