洛谷上的函数与结构体题单
#include<iostream>
using namespace std;
long long singleSum(int a[],int n,long long time)
{
	long long sum=0;
	for(int d=0;d<n;d++)
	sum+=a[d]*time;
	
	return sum;
}
int main()
{
	int s[1000];
	int i=0;
	while(i<1000&&cin>>s[i])
	i++;
	long long time=1;
	for(int m=1;m<i;m++)
	time*=2;
	cout<<singleSum(s,i,time);
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;int num=1;
	for(int i=1;i<n;i++)
	num=(num+1)*2;
	cout<<num<<endl;
	return 0;
}

#include<iostream>
#include<string>
using namespace std;
typedef struct xx{string name;int age;int score;}A;
void improve(A a[],int n)
{
	for(int i=0;i<n;i++)
	{
		a[i].score=a[i].score*1.2;
		if(a[i].score>=600)
		a[i].score=600;
	}
}
int main()
{
	int n;
	cin>>n;
	A a[5];
	for(int i=0;i<n;i++)
	cin>>a[i].name>>a[i].age>>a[i].score;
	improve(a,n);
	for(int i=0;i<n;i++)
	cout<<a[i].name<<" "<<a[i].age+1<<" "<<a[i].score<<endl;
	return 0;
}


#include<iostream>
using namespace std;
typedef struct xx{string name;int c;int m;int e;int sum;
}A;
void Compare(A a[],int n)
{
	int max=0;int r=0;
	for(int i=0;i<n;i++)
	{
		if(max<a[i].sum)
		{
			max=a[i].sum;
			r=i;
		}
	}
	cout<<a[r].name<<" "<<a[r].c<<" "<<a[r].m<<" "<<a[r].e;
}
int main()
{
    int n;
    cin>>n;
    A a[1000];
    for(int i=0;i<n;i++)
   {
	cin>>a[i].name>>a[i].c>>a[i].m>>a[i].e;
    a[i].sum=a[i].c+a[i].e+a[i].m;
}
    Compare(a,n);
	return 0;
}

#include<iostream>
using namespace std;
	int a[1024][1024];
void solve(int x,int y,int len)
{
	if(len==1)
	{
		a[x][y]=1;
		return;
	}
	int mid=len/2;
	solve(x,y+mid,mid);
	solve(x+mid,y,mid);
	solve(x+mid,y+mid,mid);
}
    int main()
	{
		int n;
		cin>>n;
		int len=1;
		for(int i=0;i<n;i++)
		len*=2;
		solve(0,0,len);
		for(int i=0;i<len;i++)
		{
			for(int j=0;j<len;j++)
			{
				if(j>0) cout<<" ";
				cout<<a[i][j];
			}cout<<endl;
		}
	return 0;
}























































