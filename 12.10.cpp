//洛谷的函数与结构体题单
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
typedef struct xx{
	double x;double y;
}A;
double distance(A p,A q)
{
	double dx=p.x-q.x;
	double dy=p.y-q.y;
	return sqrt(dx*dx+dy*dy);
}
double sumSize(A a[])
{
	return distance(a[0],a[1])
	+distance(a[1],a[2])
	+distance(a[2],a[0]);
}
int main()
{
	A a[3];
	for(int i=0;i<3;i++)
	cin>>a[i].x>>a[i].y;
	cout<<fixed<<setprecision(2)<<sumSize(a)<<endl;
	return 0;
}


#include<iostream>
using namespace std;
int b[10000];
void findNum(int a[],int n)
{
	int t=0;
	for(int i=0;i<n;i++)
	{
		if(a[i]<2) continue;
        int isprime=1;
		for(int d=2;d*d<=a[i];d++)
		{
			if(a[i]%d==0)
			{
			isprime=0;
			break;}
		}
		if(isprime==1)
		{
		    b[t]=a[i];
			t++;
	}}for(int i=0;i<t;i++)
	cout<<b[i]<<" ";
}
int main()
{
	int n;
	cin>>n;
	int a[10000];
	for(int i=0;i<n;i++)
	cin>>a[i];
	findNum(a,n);
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int x,y;
	cin>>x>>y;
	int a[10000];
     int  num=0;int t=0;
	for(int i=x;i<=y;i++)
	{
		if((i%4==0&&i%100!=0)||i%400==0)
		{
			a[t]=i;
			t++;
			num++;
		}
	}
	cout<<num<<endl;
	for(int i=0;i<t;i++)
	cout<<a[i]<<" ";
	return 0;
}

#include<iostream>
#include<iomanip>
using namespace std;
int b[100][100];
double num(int a[][100],int n,int m)
{
	double best=0;
	for(int i=0;i<n;i++)
	{
		int max=a[i][0];
		int min=a[i][0];
		double sum=0;
		for(int j=0;j<m;j++)
		{
			int score=a[i][j];
			sum+=score;
			if(score>max)
			max=score;
			if(score<min)
			min=score;
		}
		double average=(sum-max-min)/(m-2);
		if(i==0||average>best)
		best=average;}
		return best;
	}
int main()
{
	int n,m;
	cin>>n>>m;
	int a[100][100];
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		cin>>a[i][j];
	}
	 cout<<fixed<<setprecision(2)<<num(a,n,m);
}


#include<iostream>
using namespace std;
long long num(int n)
{
	if(n==0) return 1;
	return n*num(n-1);
}
int main()
{
	int n;
	cin>>n;
	cout<<num(n)<<endl;
	return 0;
}



#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;
typedef struct xx{
string name;int c;int m;int e;int sum;}A;
void compare(A a[],int n)
{
	for(int i=0;i<n;i++)
	{
	for(int j=i+1;j<n;j++)
	{
		if(i!=j)
		{
			if(std::abs(a[i].c-a[j].c)<=5&&
			std::abs(a[i].m-a[j].m)<=5
			&&std::abs(a[i].e-a[j].e)<=5&&
			std::abs(a[i].sum-a[j].sum)<=10)
			{
				 cout<<a[i].name<<" "<<a[j].name<<endl;
			}
		}
	}
}          
}
int main()
{
	A a[1000];int n;cin>>n;
	for(int i=0;i<n;i++)
	{
	cin>>a[i].name>>a[i].c>>a[i].e>>a[i].m;
	a[i].sum=a[i].c+a[i].e+a[i].m;}
	compare(a,n);
	return 0;
	}




















































































































