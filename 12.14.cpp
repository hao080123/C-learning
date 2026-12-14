/*#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	int cnt[100005]={0};
	for(int i=1;i<=m;i++)
	{
		int x;
		cin>>x;
		cnt[x]++;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=cnt[i];j++)
		cout<<i<<" ";
	}
	return 0;
}*/


/*#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
	int n;cin>>n;
	int a[100000];
	for(int i=0;i<n;i++)
	cin>>a[i];
	sort(a,a+n);
	for(int i=0;i<n;i++)
	cout<<a[i]<<" ";
	return 0;
}*/
/*#include<iostream>
#include<algorithm>
using namespace std;
	int a[5000005];
int main()
{
	int n,k;cin>>n>>k;
	for(int i=0;i<n;i++)
	cin>>a[i];
	nth_element(a,a+k,a+n);
	cout<<a[k];
	return 0;
}*/


/*#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
	int n;cin>>n;
	int a[101];
	for(int i=0;i<n;i++)
	cin>>a[i];
	sort(a,a+n);
	int cnt=1;
	int b[101];int t=1;
	b[0]=a[0];
	for(int i=1;i<n;i++)
	{
		if(a[i]!=a[i-1])
        {
		  b[t]=a[i];
		 t++;
		 cnt++;		
	}}
	cout<<cnt<<endl;
	for(int i=0;i<t;i++)
	cout<<b[i]<<" ";
	return 0;
}*/


/*#include<iostream>
#include<algorithm>
using namespace std;
struct Student{int c,m,e;int sum;int id;};
bool cmp(Student x,Student y)
{
	if(x.sum!=y.sum)
	return x.sum>y.sum;
	else if(x.c!=y.c)
	return x.c>y.c;
	else return x.id<y.id;
}
int main()
{
	int n;cin>>n;Student a[301];
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].c>>a[i].m>>a[i].e;
		a[i].sum=a[i].c+a[i].m+a[i].e;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=5;i++)
	cout<<a[i].id<<" "<<a[i].sum<<endl;
	return 0;
	}*/



/*#include<iostream>
#include<string>
using namespace std;
struct A{
	string num;
	int id;
};

int main()
{
	int n;
	cin>>n;
	A a[21];
	for(int i=1;i<=n;i++)
	{
	cin>>a[i].num;
	a[i].id=i;
}
    string max=a[1].num;
    int rev=1;
    for(int i=2;i<=n;i++)
    {
    	if(a[i].num.size()>max.size()||(a[i].num.size()==max.size()&&a[i].num>max))
		{
			max=a[i].num;
			rev=i;
		}
		
	}
	cout<<a[rev].id<<endl<<max;
    return 0;
}*/


/*#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
	int n,b;
	cin>>n>>b;
	int a[20001];
	for(int i=0;i<n;i++)
	cin>>a[i];
	sort(a,a+n);
	int sum=0;int cnt=0;
	for(int i=n-1;i>=0;i--)
	{
		sum+=a[i];cnt++;
		if(sum>b)
		break;
	}
	cout<<cnt;
	return 0;
}*/


/*#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[1001];
	int cnt=0;
	for(int i=0;i<n;i++)
	cin>>a[i];
	for(int i=1;i<n;i++)
	{
		for(int d=1;d<=n-i;d++)
		{
			if(a[d]<a[d-1])
			{
				int t=a[d];
				a[d]=a[d-1];
				a[d-1]=t;       //也可以用swap(a[d],a[d-1]);#include<utility>
				cnt++;
			}
		}
	}
	cout<<cnt;
	return 0;
}*/



/*#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;int a[1001];
	int cnt[1001]={0};
	for(int i=0;i<n;i++)
	cin>>a[i];
	for(int i=1;i<n;i++)
	{
		int x=abs(a[i]-a[i-1]);
		if(x<1||x>n-1||cnt[x]>0)
		{
			cout<<"Not jolly";
			return 0;
		}
		cnt[x]++;
	}
	cout<<"Jolly";
	return 0;
}*/


/*#include<iostream>
#include<algorithm>
using namespace std;
struct A{
int k;int s;};
 bool cmp(A b,A c)
 {
     	if(b.s!=c.s)
     	return b.s>c.s;
     	else
     	return b.k<c.k;
 }
int main()
{
	int n,m;
	cin>>n>>m;
	A a[5005];
	for(int i=0;i<n;i++)
	cin>>a[i].k>>a[i].s;
	int x=m*3/2;int cnt=x;
	sort(a,a+n,cmp);
	int line=a[x-1].s;
	while(cnt<n&&a[cnt].s==line)
	cnt++;
	cout<<line<<" "<<cnt<<endl;
	for(int i=0;i<cnt;i++)
	{
		cout<<a[i].k<<" "<<a[i].s<<endl;
	}
	return 0;
}*/


/*#include<iostream>
#include<algorithm>
#include<cmath>
#include<iomanip>
using namespace std;
struct A{double x, y, z;
};
bool cmp(A a,A b)
{
	return a.z<b.z;
}
double dis(A a,A b)
{
	double x=a.x-b.x;
	double y=a.y-b.y;
	double z=a.z-b.z;
	return sqrt(x*x+y*y+z*z);
}
int main()
{
	int n;
	cin>>n;
	A a[50005];
	double sum=0;
	for(int i=0;i<n;i++)
	cin>>a[i].x>>a[i].y>>a[i].z;
	sort(a,a+n,cmp);
	for(int i=1;i<n;i++)
	sum+=dis(a[i],a[i-1]);
	cout<<fixed<<setprecision(3)<<sum;
	return 0;
}*/



#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
struct A{
string s;int y;int m;int d;int id;};
bool cmp(A x,A y)
{
	if(x.y!=y.y)
        return x.y<y.y;
    else if(x.m!=y.m)
        return x.m<y.m;
    else if(x.d!=y.d)
        return x.d<y.d;
    else
        return x.id>y.id;
}
int main()
{
	int n;
	cin>>n;
	A a[101];
	for(int i=0;i<n;i++)
	{
	cin>>a[i].s>>a[i].y>>a[i].m>>a[i].d;
	a[i].id=i;}
	sort(a,a+n,cmp);
	for(int i=0;i<n;i++)
	cout<<a[i].s<<endl;
	return 0;
}





































































































