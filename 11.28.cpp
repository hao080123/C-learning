/*#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	getline(cin,s);int count=0;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]!=' '&&(i==0||s[i-1]==' '))
		count++;
	}
	cout<<count<<'\n';
	return 0;
}*/


#include<iostream>
#include<string>
using namespace std;
/*bool isVowel(char c)
{
	return c=='a'||c=='e'||c=='i'||c=='o'
	||c=='u';
}*/
int isVowel(char c)
{
	if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
	return 1;
	else return 0;
}

int main()
{
	string s;
	cin>>s;
	int a[100000];
	int k;cin>>k;
	int m=s.size();
	for(int i=0;i<m;i++)
	/*{
		if(isVowel(s[i]))
		a[i]=1;
		else a[i]=0;
	}*/
	for(int i=0;i<m;i++)
	{
		a[i]=isVowel(s[i]);
	}
	int max=0;int r=0;int sum=0;
	for(int i=0;i<k;i++)
	sum+=a[i];
	max=sum;
	for(int i=1;i<=m-k;i++)
	{
		sum-=a[i-1];
		sum+=a[i+k-1];
	
	if(sum>max) 
	{
	max=sum;
	r=i;
	}}
	cout<<max<<" "<<r;
    return 0;
}






























