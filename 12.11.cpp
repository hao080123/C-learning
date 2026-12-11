洛谷上的函数与结构体题单
#include<iostream>
using namespace std;
typedef struct xx{

int num;int xy;int sz;
}A;
void result(A a[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].xy+a[i].sz>140&&a[i].xy*7+a[i].sz*3>=800)
		cout<<"Excellent"<<endl;
		else cout<<"Not excellent"<<endl;
	}
	
}
int main()
{
	int n;
	cin>>n;
	A a[1000];
	for(int i=0;i<n;i++)
	cin>>a[i].num>>a[i].xy>>a[i].sz;
	result (a,n);
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;int max=0;
	for(int d=2;d*d<=n;d++)
	{
		if(n%d==0)
		{
			if(n%d==0)
			{
				cout<<n/d<<endl;
				break;
			}
		}
	}
	return 0;
}


#include<iostream>
using namespace std;
bool isprime(int m)
{
	if(m<2) return false;
	for(int i=2;i*i<=m;i++)
	{
		if(m%i==0)
		return false;
	}
	return true;
}
int main()
{
	int n;
	cin>>n;
	for(int even=4;even<=n;even+=2)
	{
		for(int p=2;p<=even/2;p++)
		{
			int q=even-p;
			if(isprime(p)&&isprime(q))
			{
				cout<<even<<"="<<p<<"+"<<q<<endl;
				break;
			}
		}
	}
	return 0;
}


























